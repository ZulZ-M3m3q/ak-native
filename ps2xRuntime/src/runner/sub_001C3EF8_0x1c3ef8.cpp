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

// Function: sub_001C3EF8
// Address: 0x1c3ef8 - 0x1c3fd0
void sub_001C3EF8_0x1c3ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3EF8_0x1c3ef8");
#endif

    ctx->pc = 0x1c3ef8u;

    // 0x1c3ef8: 0x8ccd0000  lw          $t5, 0x0($a2)
    ctx->pc = 0x1c3ef8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c3efc: 0x3c0f0009  lui         $t7, 0x9
    ctx->pc = 0x1c3efcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)9 << 16));
    // 0x1c3f00: 0x3c0e6400  lui         $t6, 0x6400
    ctx->pc = 0x1c3f00u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)25600 << 16));
    // 0x1c3f04: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x1c3f04u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x1c3f08: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1c3f08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1c3f0c: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1c3f0cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1c3f10: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c3f10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c3f14: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1c3f14u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1c3f18: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x1c3f18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x1c3f1c: 0x71af7b89  pcpyld      $t7, $t5, $t7
    ctx->pc = 0x1c3f1cu;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 13), GPR_VEC(ctx, 15)));
    // 0x1c3f20: 0x7caf0000  sq          $t7, 0x0($a1)
    ctx->pc = 0x1c3f20u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 15));
    // 0x1c3f24: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c3f24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1c3f28: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c3f28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1c3f2c: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1c3f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1c3f30: 0x25cedd40  addiu       $t6, $t6, -0x22C0
    ctx->pc = 0x1c3f30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294958400));
    // 0x1c3f34: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1c3f34u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c3f38: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1c3f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1c3f3c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c3f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3f40: 0x3c0d0005  lui         $t5, 0x5
    ctx->pc = 0x1c3f40u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)5 << 16));
    // 0x1c3f44: 0xacaf0004  sw          $t7, 0x4($a1)
    ctx->pc = 0x1c3f44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 15));
    // 0x1c3f48: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1c3f48u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1c3f4c: 0x35ad0002  ori         $t5, $t5, 0x2
    ctx->pc = 0x1c3f4cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)2);
    // 0x1c3f50: 0xacae0000  sw          $t6, 0x0($a1)
    ctx->pc = 0x1c3f50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
    // 0x1c3f54: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1c3f54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c3f58: 0xacad0008  sw          $t5, 0x8($a1)
    ctx->pc = 0x1c3f58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 13));
    // 0x1c3f5c: 0xacaf000c  sw          $t7, 0xC($a1)
    ctx->pc = 0x1c3f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 15));
    // 0x1c3f60: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x1c3f60u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x1c3f64: 0x24ab0030  addiu       $t3, $a1, 0x30
    ctx->pc = 0x1c3f64u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x1c3f68: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1c3f68u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3f6c: 0xdd0e00f0  ld          $t6, 0xF0($t0)
    ctx->pc = 0x1c3f6cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 8), 240)));
    // 0x1c3f70: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1c3f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3f74: 0x358c0001  ori         $t4, $t4, 0x1
    ctx->pc = 0x1c3f74u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)1);
    // 0x1c3f78: 0xfcaf0018  sd          $t7, 0x18($a1)
    ctx->pc = 0x1c3f78u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 15));
    // 0x1c3f7c: 0xfcae0010  sd          $t6, 0x10($a1)
    ctx->pc = 0x1c3f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 14));
    // 0x1c3f80: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x1c3f80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1c3f84: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x1c3f84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
    // 0x1c3f88: 0xfcaf0020  sd          $t7, 0x20($a1)
    ctx->pc = 0x1c3f88u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 15));
    // 0x1c3f8c: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x1c3f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
    // 0x1c3f90: 0x71ac6389  pcpyld      $t4, $t5, $t4
    ctx->pc = 0x1c3f90u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 13), GPR_VEC(ctx, 12)));
    // 0x1c3f94: 0x7cac0030  sq          $t4, 0x30($a1)
    ctx->pc = 0x1c3f94u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 12));
    // 0x1c3f98: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c3f98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c3f9c: 0x24a20050  addiu       $v0, $a1, 0x50
    ctx->pc = 0x1c3f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
    // 0x1c3fa0: 0x8ded4654  lw          $t5, 0x4654($t7)
    ctx->pc = 0x1c3fa0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x2E4654u));
    // 0x1c3fa4: 0x240effdf  addiu       $t6, $zero, -0x21
    ctx->pc = 0x1c3fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1c3fa8: 0x24a50048  addiu       $a1, $a1, 0x48
    ctx->pc = 0x1c3fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 72));
    // 0x1c3fac: 0xad6d0008  sw          $t5, 0x8($t3)
    ctx->pc = 0x1c3facu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 13));
    // 0x1c3fb0: 0x948f0016  lhu         $t7, 0x16($a0)
    ctx->pc = 0x1c3fb0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x1c3fb4: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1c3fb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x1c3fb8: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C3FB8u;
    {
        const bool branch_taken_0x1c3fb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3FB8u;
        // 0x1c3fbc: 0x1ae6824  and         $t5, $t5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3fb8) {
            ctx->pc = 0x1C3FC4u;
            goto label_1c3fc4;
        }
    }
    ctx->pc = 0x1C3FC0u;
    // 0x1c3fc0: 0xad6d0008  sw          $t5, 0x8($t3)
    ctx->pc = 0x1c3fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 13));
label_1c3fc4:
    // 0x1c3fc4: 0xad600010  sw          $zero, 0x10($t3)
    ctx->pc = 0x1c3fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 0));
    // 0x1c3fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3FC8u;
        // 0x1c3fcc: 0xace50000  sw          $a1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3FD0u;
}
