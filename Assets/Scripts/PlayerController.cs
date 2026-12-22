#nullable enable

using UnityEngine;

namespace SdpUnityPlayground
{
    public sealed class PlayerController : MonoBehaviour
    {
        [SerializeField]
        private float speed = 5f;

        [SerializeField]
        private Vector2 limit = new Vector2(8f, 4f);

        private void Update()
        {
            var direction = Vector3.zero;
            if (Input.GetKey(KeyCode.LeftArrow))
            {
                direction.x -= 1f;
            }

            if (Input.GetKey(KeyCode.RightArrow))
            {
                direction.x += 1f;
            }

            if (Input.GetKey(KeyCode.DownArrow))
            {
                direction.y -= 1f;
            }

            if (Input.GetKey(KeyCode.UpArrow))
            {
                direction.y += 1f;
            }

            var position = transform.position + direction.normalized * (speed * Time.deltaTime);
            position.x = Mathf.Clamp(position.x, -limit.x, limit.x);
            position.y = Mathf.Clamp(position.y, -limit.y, limit.y);
            transform.position = position;
        }
    }
}
