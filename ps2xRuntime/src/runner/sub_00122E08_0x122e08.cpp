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

// Function: sub_00122E08
// Address: 0x122e08 - 0x122ef0
void sub_00122E08_0x122e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122E08_0x122e08");
#endif

    switch (ctx->pc) {
        case 0x122e30u: goto label_122e30;
        case 0x122e50u: goto label_122e50;
        case 0x122e68u: goto label_122e68;
        case 0x122eb0u: goto label_122eb0;
        case 0x122eccu: goto label_122ecc;
        default: break;
    }

    ctx->pc = 0x122e08u;

    // 0x122e08: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122e08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122e0c: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x122e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x122e10: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x122E10u;
    {
        const bool branch_taken_0x122e10 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x122E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E10u;
        // 0x122e14: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122e10) {
            ctx->pc = 0x122E28u;
            goto label_122e28;
        }
    }
    ctx->pc = 0x122E18u;
    // 0x122e18: 0x8dce0040  lw          $t6, 0x40($t6)
    ctx->pc = 0x122e18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x122e1c: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x122e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x122e20: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x122e20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x122e24: 0x2def0001  sltiu       $t7, $t7, 0x1
    ctx->pc = 0x122e24u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_122e28:
    // 0x122e28: 0x3e00008  jr          $ra
    ctx->pc = 0x122E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E28u;
        // 0x122e2c: 0xacaf0000  sw          $t7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122E30u;
label_122e30:
    // 0x122e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x122e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x122e34: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x122e34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x122e38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x122e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x122e3c: 0x24847f40  addiu       $a0, $a0, 0x7F40
    ctx->pc = 0x122e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32576));
    // 0x122e40: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x122e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x122e44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x122e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122e48: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x122E48u;
    SET_GPR_U32(ctx, 31, 0x122E50u);
    ctx->pc = 0x122E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122E48u;
    // 0x122e4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x122E48u, 0x122E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122E50u;
label_122e50:
    // 0x122e50: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x122e50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122e54: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x122e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122e58: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x122e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x122e5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122e5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122e60: 0x3e00008  jr          $ra
    ctx->pc = 0x122E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E60u;
        // 0x122e64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122E68u;
label_122e68:
    // 0x122e68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x122e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x122e6c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122e70: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x122e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x122e74: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x122e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x122e78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x122e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x122e7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x122e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122e80: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x122e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x122e84: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x122e84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122e88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x122e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x122e8c: 0x8cf20004  lw          $s2, 0x4($a3)
    ctx->pc = 0x122e8cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x122e90: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x122e90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x122e94: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x122e94u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x122e98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x122e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122e9c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x122E9Cu;
    {
        const bool branch_taken_0x122e9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E9Cu;
        // 0x122ea0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122e9c) {
            ctx->pc = 0x122EB4u;
            goto label_122eb4;
        }
    }
    ctx->pc = 0x122EA4u;
    // 0x122ea4: 0x8de40040  lw          $a0, 0x40($t7)
    ctx->pc = 0x122ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x122ea8: 0xc04585c  jal         func_116170
    ctx->pc = 0x122EA8u;
    SET_GPR_U32(ctx, 31, 0x122EB0u);
    ctx->pc = 0x122EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122EA8u;
    // 0x122eac: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x122EA8u, 0x122EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122EB0u;
label_122eb0:
    // 0x122eb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x122eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_122eb4:
    // 0x122eb4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x122eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x122eb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x122eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122ebc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x122ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122ec0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x122ec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122ec4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x122EC4u;
    SET_GPR_U32(ctx, 31, 0x122ECCu);
    ctx->pc = 0x122EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122EC4u;
    // 0x122ec8: 0x24847f60  addiu       $a0, $a0, 0x7F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x122EC4u, 0x122ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122ECCu;
label_122ecc:
    // 0x122ecc: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x122eccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x122ed0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122ed0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122ed4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x122ed4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122ed8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x122ed8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122edc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x122edcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x122ee0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x122ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x122ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x122EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122EE4u;
        // 0x122ee8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122EECu;
    // 0x122eec: 0x0  nop
    ctx->pc = 0x122eecu;
    // NOP
    ctx->pc = 0x122ef0u;
}
