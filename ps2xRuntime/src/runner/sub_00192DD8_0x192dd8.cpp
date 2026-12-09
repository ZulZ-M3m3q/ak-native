#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00192DD8
// Address: 0x192dd8 - 0x1930c8
void sub_00192DD8_0x192dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192DD8_0x192dd8");
#endif

    switch (ctx->pc) {
        case 0x192e70u: goto label_192e70;
        case 0x192f88u: goto label_192f88;
        case 0x192fa8u: goto label_192fa8;
        case 0x192fc8u: goto label_192fc8;
        case 0x193020u: goto label_193020;
        case 0x19307cu: goto label_19307c;
        case 0x193090u: goto label_193090;
        default: break;
    }

    ctx->pc = 0x192dd8u;

    // 0x192dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192ddc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x192ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x192de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192de4: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x192de4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192de8: 0xddedb838  ld          $t5, -0x47C8($t7)
    ctx->pc = 0x192de8u;
    SET_GPR_U64(ctx, 13, FAST_READ64(0x37B838u));
    // 0x192dec: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x192decu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x192df0: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x192df0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x192df4: 0x71af7b89  pcpyld      $t7, $t5, $t7
    ctx->pc = 0x192df4u;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 13), GPR_VEC(ctx, 15)));
    // 0x192df8: 0x7caf0000  sq          $t7, 0x0($a1)
    ctx->pc = 0x192df8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 15));
    // 0x192dfc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x192dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192e00: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x192e00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x192e04: 0x3c0e0600  lui         $t6, 0x600
    ctx->pc = 0x192e04u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1536 << 16));
    // 0x192e08: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x192e08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x192e0c: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x192e0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
    // 0x192e10: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x192e10u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x192e14: 0x35ef8002  ori         $t7, $t7, 0x8002
    ctx->pc = 0x192e14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32770);
    // 0x192e18: 0xacae0018  sw          $t6, 0x18($a1)
    ctx->pc = 0x192e18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 14));
    // 0x192e1c: 0xfcaf0020  sd          $t7, 0x20($a1)
    ctx->pc = 0x192e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 15));
    // 0x192e20: 0x3c0d5000  lui         $t5, 0x5000
    ctx->pc = 0x192e20u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20480 << 16));
    // 0x192e24: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x192e24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x192e28: 0x35ad0003  ori         $t5, $t5, 0x3
    ctx->pc = 0x192e28u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)3);
    // 0x192e2c: 0x240f0045  addiu       $t7, $zero, 0x45
    ctx->pc = 0x192e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x192e30: 0xacad001c  sw          $t5, 0x1C($a1)
    ctx->pc = 0x192e30u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 13));
    // 0x192e34: 0xacaf0038  sw          $t7, 0x38($a1)
    ctx->pc = 0x192e34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 15));
    // 0x192e38: 0xfcae0028  sd          $t6, 0x28($a1)
    ctx->pc = 0x192e38u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 40), GPR_U64(ctx, 14));
    // 0x192e3c: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x192e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x192e40: 0x94ce0008  lhu         $t6, 0x8($a2)
    ctx->pc = 0x192e40u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x192e44: 0x55cf0003  bnel        $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x192E44u;
    {
        const bool branch_taken_0x192e44 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x192e44) {
            ctx->pc = 0x192E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192E44u;
            // 0x192e48: 0xfca00030  sd          $zero, 0x30($a1) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 5), 48), GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192E54u;
            goto label_192e54;
        }
    }
    ctx->pc = 0x192E4Cu;
    // 0x192e4c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x192e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192e50: 0xfcaf0030  sd          $t7, 0x30($a1)
    ctx->pc = 0x192e50u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 48), GPR_U64(ctx, 15));
label_192e54:
    // 0x192e54: 0x240f0044  addiu       $t7, $zero, 0x44
    ctx->pc = 0x192e54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x192e58: 0xfd800040  sd          $zero, 0x40($t4)
    ctx->pc = 0x192e58u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 64), GPR_U64(ctx, 0));
    // 0x192e5c: 0xad8f0048  sw          $t7, 0x48($t4)
    ctx->pc = 0x192e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 72), GPR_U32(ctx, 15));
    // 0x192e60: 0x25850050  addiu       $a1, $t4, 0x50
    ctx->pc = 0x192e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 80));
    // 0x192e64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192e68: 0x8064b9c  j           func_192E70
    ctx->pc = 0x192E68u;
    ctx->pc = 0x192E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192E68u;
    // 0x192e6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192E70u;
    goto label_192e70;
    ctx->pc = 0x192E70u;
label_192e70:
    // 0x192e70: 0x3c0d5000  lui         $t5, 0x5000
    ctx->pc = 0x192e70u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20480 << 16));
    // 0x192e74: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192e74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192e78: 0x35ad000d  ori         $t5, $t5, 0xD
    ctx->pc = 0x192e78u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)13);
    // 0x192e7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x192e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192e80: 0x3c0f1100  lui         $t7, 0x1100
    ctx->pc = 0x192e80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4352 << 16));
    // 0x192e84: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x192e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x192e88: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x192e88u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x192e8c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x192e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x192e90: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x192e90u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x192e94: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x192e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x192e98: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x192e98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x192e9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x192e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ea0: 0x35ef000d  ori         $t7, $t7, 0xD
    ctx->pc = 0x192ea0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)13);
    // 0x192ea4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x192ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ea8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x192ea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192eac: 0x71af7b89  pcpyld      $t7, $t5, $t7
    ctx->pc = 0x192eacu;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 13), GPR_VEC(ctx, 15)));
    // 0x192eb0: 0x7caf0000  sq          $t7, 0x0($a1)
    ctx->pc = 0x192eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 15));
    // 0x192eb4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x192eb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192eb8: 0xfca00020  sd          $zero, 0x20($a1)
    ctx->pc = 0x192eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 0));
    // 0x192ebc: 0xe773c  dsll32      $t6, $t6, 28
    ctx->pc = 0x192ebcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 28));
    // 0x192ec0: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x192ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x192ec4: 0x35ce800c  ori         $t6, $t6, 0x800C
    ctx->pc = 0x192ec4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32780);
    // 0x192ec8: 0xfcaf0018  sd          $t7, 0x18($a1)
    ctx->pc = 0x192ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 15));
    // 0x192ecc: 0xfcae0010  sd          $t6, 0x10($a1)
    ctx->pc = 0x192eccu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 14));
    // 0x192ed0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x192ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ed4: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x192ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x192ed8: 0x240e003f  addiu       $t6, $zero, 0x3F
    ctx->pc = 0x192ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x192edc: 0xacaf0038  sw          $t7, 0x38($a1)
    ctx->pc = 0x192edcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 15));
    // 0x192ee0: 0xacae0028  sw          $t6, 0x28($a1)
    ctx->pc = 0x192ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 14));
    // 0x192ee4: 0x94ef000a  lhu         $t7, 0xA($a3)
    ctx->pc = 0x192ee4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x192ee8: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x192ee8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x192eec: 0x94ed000c  lhu         $t5, 0xC($a3)
    ctx->pc = 0x192eecu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x192ef0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x192ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x192ef4: 0xacae0048  sw          $t6, 0x48($a1)
    ctx->pc = 0x192ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 72), GPR_U32(ctx, 14));
    // 0x192ef8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x192ef8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x192efc: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x192efcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x192f00: 0xfca00050  sd          $zero, 0x50($a1)
    ctx->pc = 0x192f00u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 80), GPR_U64(ctx, 0));
    // 0x192f04: 0x240e0261  addiu       $t6, $zero, 0x261
    ctx->pc = 0x192f04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 609));
    // 0x192f08: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x192f08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x192f0c: 0xfcae0040  sd          $t6, 0x40($a1)
    ctx->pc = 0x192f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 64), GPR_U64(ctx, 14));
    // 0x192f10: 0xd68bc  dsll32      $t5, $t5, 2
    ctx->pc = 0x192f10u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 2));
    // 0x192f14: 0xf7bb8  dsll        $t7, $t7, 14
    ctx->pc = 0x192f14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 14);
    // 0x192f18: 0x240e0018  addiu       $t6, $zero, 0x18
    ctx->pc = 0x192f18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x192f1c: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x192f1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x192f20: 0xacae0058  sw          $t6, 0x58($a1)
    ctx->pc = 0x192f20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 88), GPR_U32(ctx, 14));
    // 0x192f24: 0x35ef000a  ori         $t7, $t7, 0xA
    ctx->pc = 0x192f24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10);
    // 0x192f28: 0xfcaf0030  sd          $t7, 0x30($a1)
    ctx->pc = 0x192f28u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 48), GPR_U64(ctx, 15));
    // 0x192f2c: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x192f2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x192f30: 0xacae0068  sw          $t6, 0x68($a1)
    ctx->pc = 0x192f30u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 104), GPR_U32(ctx, 14));
    // 0x192f34: 0x94cf000a  lhu         $t7, 0xA($a2)
    ctx->pc = 0x192f34u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x192f38: 0x240e0042  addiu       $t6, $zero, 0x42
    ctx->pc = 0x192f38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x192f3c: 0x94cd000c  lhu         $t5, 0xC($a2)
    ctx->pc = 0x192f3cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x192f40: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x192f40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x192f44: 0xacae0078  sw          $t6, 0x78($a1)
    ctx->pc = 0x192f44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 120), GPR_U32(ctx, 14));
    // 0x192f48: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x192f48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x192f4c: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x192f4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x192f50: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x192f50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x192f54: 0x240e0044  addiu       $t6, $zero, 0x44
    ctx->pc = 0x192f54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x192f58: 0xd6c3c  dsll32      $t5, $t5, 16
    ctx->pc = 0x192f58u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 16));
    // 0x192f5c: 0xfcae0070  sd          $t6, 0x70($a1)
    ctx->pc = 0x192f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 112), GPR_U64(ctx, 14));
    // 0x192f60: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x192f60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x192f64: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x192f64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x192f68: 0x240e0047  addiu       $t6, $zero, 0x47
    ctx->pc = 0x192f68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x192f6c: 0xfcaf0060  sd          $t7, 0x60($a1)
    ctx->pc = 0x192f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 96), GPR_U64(ctx, 15));
    // 0x192f70: 0xacae0088  sw          $t6, 0x88($a1)
    ctx->pc = 0x192f70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 136), GPR_U32(ctx, 14));
    // 0x192f74: 0x3c0f0003  lui         $t7, 0x3
    ctx->pc = 0x192f74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)3 << 16));
    // 0x192f78: 0x240e004c  addiu       $t6, $zero, 0x4C
    ctx->pc = 0x192f78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x192f7c: 0xfcaf0080  sd          $t7, 0x80($a1)
    ctx->pc = 0x192f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 128), GPR_U64(ctx, 15));
    // 0x192f80: 0xc064f46  jal         func_193D18
    ctx->pc = 0x192F80u;
    SET_GPR_U32(ctx, 31, 0x192F88u);
    ctx->pc = 0x192F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192F80u;
    // 0x192f84: 0xacae0098  sw          $t6, 0x98($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 152), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193D18u, 0x192F80u, 0x192F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192F88u;
label_192f88:
    // 0x192f88: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x192f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x192f8c: 0x240e004e  addiu       $t6, $zero, 0x4E
    ctx->pc = 0x192f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x192f90: 0xf7e3c  dsll32      $t7, $t7, 24
    ctx->pc = 0x192f90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 24));
    // 0x192f94: 0xae0e00a8  sw          $t6, 0xA8($s0)
    ctx->pc = 0x192f94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 14));
    // 0x192f98: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x192f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x192f9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x192f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192fa0: 0xc064f60  jal         func_193D80
    ctx->pc = 0x192FA0u;
    SET_GPR_U32(ctx, 31, 0x192FA8u);
    ctx->pc = 0x192FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192FA0u;
    // 0x192fa4: 0xfe020090  sd          $v0, 0x90($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 144), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193D80u, 0x192FA0u, 0x192FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192FA8u;
label_192fa8:
    // 0x192fa8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x192fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192fac: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x192facu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x192fb0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x192fb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x192fb4: 0xae0e00b8  sw          $t6, 0xB8($s0)
    ctx->pc = 0x192fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 14));
    // 0x192fb8: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x192fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x192fbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x192fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192fc0: 0xc064f7a  jal         func_193DE8
    ctx->pc = 0x192FC0u;
    SET_GPR_U32(ctx, 31, 0x192FC8u);
    ctx->pc = 0x192FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192FC0u;
    // 0x192fc4: 0xfe0200a0  sd          $v0, 0xA0($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 160), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193DE8u, 0x192FC0u, 0x192FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192FC8u;
label_192fc8:
    // 0x192fc8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x192fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192fcc: 0xae0000d8  sw          $zero, 0xD8($s0)
    ctx->pc = 0x192fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
    // 0x192fd0: 0xf78bc  dsll32      $t7, $t7, 2
    ctx->pc = 0x192fd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 2));
    // 0x192fd4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x192fd4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192fd8: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x192fd8u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x192fdc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x192fdcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192fe0: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x192fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x192fe4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x192fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x192fe8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x192fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192fec: 0xfe0200b0  sd          $v0, 0xB0($s0)
    ctx->pc = 0x192fecu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 176), GPR_U64(ctx, 2));
    // 0x192ff0: 0xae0f00c8  sw          $t7, 0xC8($s0)
    ctx->pc = 0x192ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 15));
    // 0x192ff4: 0x260e00e0  addiu       $t6, $s0, 0xE0
    ctx->pc = 0x192ff4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x192ff8: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x192ff8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ffc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x192ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x193000: 0xddeeb840  ld          $t6, -0x47C0($t7)
    ctx->pc = 0x193000u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37B840u));
    // 0x193004: 0x240f0116  addiu       $t7, $zero, 0x116
    ctx->pc = 0x193004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    // 0x193008: 0xfe0e00c0  sd          $t6, 0xC0($s0)
    ctx->pc = 0x193008u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 192), GPR_U64(ctx, 14));
    // 0x19300c: 0xfe0f00d0  sd          $t7, 0xD0($s0)
    ctx->pc = 0x19300cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 208), GPR_U64(ctx, 15));
    // 0x193010: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193010u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193014: 0x3e00008  jr          $ra
    ctx->pc = 0x193014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193014u;
        // 0x193018: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19301Cu;
    // 0x19301c: 0x0  nop
    ctx->pc = 0x19301cu;
    // NOP
label_193020:
    // 0x193020: 0x3c0e5000  lui         $t6, 0x5000
    ctx->pc = 0x193020u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20480 << 16));
    // 0x193024: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x193024u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x193028: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x193028u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x19302c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19302cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x193030: 0x3c0f1100  lui         $t7, 0x1100
    ctx->pc = 0x193030u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4352 << 16));
    // 0x193034: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x193034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x193038: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x193038u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x19303c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19303cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193040: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x193040u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x193044: 0x3c0f7000  lui         $t7, 0x7000
    ctx->pc = 0x193044u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28672 << 16));
    // 0x193048: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x193048u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x19304c: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x19304cu;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
    // 0x193050: 0x7caf0000  sq          $t7, 0x0($a1)
    ctx->pc = 0x193050u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 15));
    // 0x193054: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x193054u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x193058: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x193058u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19305c: 0xfcaf0018  sd          $t7, 0x18($a1)
    ctx->pc = 0x19305cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 15));
    // 0x193060: 0xd6f3c  dsll32      $t5, $t5, 28
    ctx->pc = 0x193060u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 28));
    // 0x193064: 0x35ad8002  ori         $t5, $t5, 0x8002
    ctx->pc = 0x193064u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32770);
    // 0x193068: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x193068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x19306c: 0x240f003b  addiu       $t7, $zero, 0x3B
    ctx->pc = 0x19306cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x193070: 0xfcad0010  sd          $t5, 0x10($a1)
    ctx->pc = 0x193070u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 13));
    // 0x193074: 0xc06c14e  jal         func_1B0538
    ctx->pc = 0x193074u;
    SET_GPR_U32(ctx, 31, 0x19307Cu);
    ctx->pc = 0x193078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193074u;
    // 0x193078: 0xacaf0028  sw          $t7, 0x28($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0538u, 0x193074u, 0x19307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19307Cu;
label_19307c:
    // 0x19307c: 0x240f0045  addiu       $t7, $zero, 0x45
    ctx->pc = 0x19307cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x193080: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x193080u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
    // 0x193084: 0xae0f0038  sw          $t7, 0x38($s0)
    ctx->pc = 0x193084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 15));
    // 0x193088: 0xc06c14e  jal         func_1B0538
    ctx->pc = 0x193088u;
    SET_GPR_U32(ctx, 31, 0x193090u);
    ctx->pc = 0x19308Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193088u;
    // 0x19308c: 0x24040045  addiu       $a0, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0538u, 0x193088u, 0x193090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193090u;
label_193090:
    // 0x193090: 0x3c0f1100  lui         $t7, 0x1100
    ctx->pc = 0x193090u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4352 << 16));
    // 0x193094: 0xfe020030  sd          $v0, 0x30($s0)
    ctx->pc = 0x193094u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 2));
    // 0x193098: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x193098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x19309c: 0x260e0050  addiu       $t6, $s0, 0x50
    ctx->pc = 0x19309cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1930a0: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x1930a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x1930a4: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1930a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1930a8: 0x3c0f0600  lui         $t7, 0x600
    ctx->pc = 0x1930a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1536 << 16));
    // 0x1930ac: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x1930acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x1930b0: 0xae0f004c  sw          $t7, 0x4C($s0)
    ctx->pc = 0x1930b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 15));
    // 0x1930b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1930b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1930b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1930b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1930bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1930BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1930C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1930BCu;
        // 0x1930c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1930BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1930C4u;
    // 0x1930c4: 0x0  nop
    ctx->pc = 0x1930c4u;
    // NOP
    ctx->pc = 0x1930c8u;
}
