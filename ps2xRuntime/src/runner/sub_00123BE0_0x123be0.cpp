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

// Function: sub_00123BE0
// Address: 0x123be0 - 0x123c58
void sub_00123BE0_0x123be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123BE0_0x123be0");
#endif

    switch (ctx->pc) {
        case 0x123c24u: goto label_123c24;
        default: break;
    }

    ctx->pc = 0x123be0u;

    // 0x123be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123be4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123be4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123be8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x123be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x123bec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x123becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123bf0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x123bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x123bf4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x123bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x123bf8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x123bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x123bfc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x123bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123c00: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x123c00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123c04: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x123c04u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x123c08: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x123C08u;
    {
        const bool branch_taken_0x123c08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C08u;
        // 0x123c0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123c08) {
            ctx->pc = 0x123C3Cu;
            goto label_123c3c;
        }
    }
    ctx->pc = 0x123C10u;
    // 0x123c10: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x123c10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x123c14: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x123c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x123c18: 0x25f20020  addiu       $s2, $t7, 0x20
    ctx->pc = 0x123c18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x123c1c: 0xc045a2e  jal         func_1168B8
    ctx->pc = 0x123C1Cu;
    SET_GPR_U32(ctx, 31, 0x123C24u);
    ctx->pc = 0x123C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123C1Cu;
    // 0x123c20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1168B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1168B8u, 0x123C1Cu, 0x123C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C24u;
label_123c24:
    // 0x123c24: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x123c24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x123c28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x123c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123c2c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x123C2Cu;
    {
        const bool branch_taken_0x123c2c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x123C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C2Cu;
        // 0x123c30: 0x20f2818  mult        $a1, $s0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x123c2c) {
            ctx->pc = 0x123C3Cu;
            goto label_123c3c;
        }
    }
    ctx->pc = 0x123C34u;
    // 0x123c34: 0xb27821  addu        $t7, $a1, $s2
    ctx->pc = 0x123c34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x123c38: 0x8de40150  lw          $a0, 0x150($t7)
    ctx->pc = 0x123c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 336)));
label_123c3c:
    // 0x123c3c: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x123c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x123c40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x123c40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123c44: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x123c44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x123c48: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x123c48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123c4c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x123c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x123c50: 0x3e00008  jr          $ra
    ctx->pc = 0x123C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C50u;
        // 0x123c54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123C58u;
}
