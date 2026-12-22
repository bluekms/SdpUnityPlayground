#nullable enable

using UnityEngine;
using UnityEngine.SceneManagement;

namespace SdpUnityPlayground
{
    public sealed class Door : MonoBehaviour
    {
        [SerializeField]
        private string targetScene = string.Empty;

        private void OnTriggerEnter(Collider other)
        {
            SceneManager.LoadScene(targetScene);
        }
    }
}
