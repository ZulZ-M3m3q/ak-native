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

// Function: sub_00141EF8
// Address: 0x141ef8 - 0x141fb8
void sub_00141EF8_0x141ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141EF8_0x141ef8");
#endif

    switch (ctx->pc) {
        case 0x141f50u: goto label_141f50;
        case 0x141f58u: goto label_141f58;
        case 0x141fa8u: goto label_141fa8;
        default: break;
    }

    ctx->pc = 0x141ef8u;

    // 0x141ef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x141ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x141efc: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141efcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141f00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141f04: 0x51c00012  beql        $t6, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x141F04u;
    {
        const bool branch_taken_0x141f04 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x141f04) {
            ctx->pc = 0x141F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141F04u;
            // 0x141f08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141F50u;
            goto label_141f50;
        }
    }
    ctx->pc = 0x141F0Cu;
    // 0x141f0c: 0x8dcd004c  lw          $t5, 0x4C($t6)
    ctx->pc = 0x141f0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x141f10: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x141f10u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x141f14: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x141F14u;
    {
        const bool branch_taken_0x141f14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x141f14) {
            ctx->pc = 0x141F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141F14u;
            // 0x141f18: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141F2Cu;
            goto label_141f2c;
        }
    }
    ctx->pc = 0x141F1Cu;
    // 0x141f1c: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x141f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x141f20: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x141f20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x141f24: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x141f24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x141f28: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x141f28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_141f2c:
    // 0x141f2c: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x141F2Cu;
    {
        const bool branch_taken_0x141f2c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x141F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141F2Cu;
        // 0x141f30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141f2c) {
            ctx->pc = 0x141F50u;
            goto label_141f50;
        }
    }
    ctx->pc = 0x141F34u;
    // 0x141f34: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x141f34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x141f38: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x141F38u;
    {
        const bool branch_taken_0x141f38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141F38u;
        // 0x141f3c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141f38) {
            ctx->pc = 0x141F50u;
            goto label_141f50;
        }
    }
    ctx->pc = 0x141F40u;
    // 0x141f40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141f44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141f48: 0x805324c  j           func_14C930
    ctx->pc = 0x141F48u;
    ctx->pc = 0x141F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141F48u;
    // 0x141f4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C930u, 0x141F48u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x141F50u;
label_141f50:
    // 0x141f50: 0x3e00008  jr          $ra
    ctx->pc = 0x141F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141F50u;
        // 0x141f54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141F58u;
label_141f58:
    // 0x141f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x141f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x141f5c: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141f5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141f60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141f64: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x141F64u;
    {
        const bool branch_taken_0x141f64 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x141F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141F64u;
        // 0x141f68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141f64) {
            ctx->pc = 0x141FACu;
            goto label_141fac;
        }
    }
    ctx->pc = 0x141F6Cu;
    // 0x141f6c: 0x8dcd004c  lw          $t5, 0x4C($t6)
    ctx->pc = 0x141f6cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x141f70: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x141f70u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x141f74: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x141F74u;
    {
        const bool branch_taken_0x141f74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x141f74) {
            ctx->pc = 0x141F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141F74u;
            // 0x141f78: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141F8Cu;
            goto label_141f8c;
        }
    }
    ctx->pc = 0x141F7Cu;
    // 0x141f7c: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x141f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x141f80: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x141f80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x141f84: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x141f84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x141f88: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x141f88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_141f8c:
    // 0x141f8c: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x141F8Cu;
    {
        const bool branch_taken_0x141f8c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x141F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141F8Cu;
        // 0x141f90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141f8c) {
            ctx->pc = 0x141FACu;
            goto label_141fac;
        }
    }
    ctx->pc = 0x141F94u;
    // 0x141f94: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x141f94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x141f98: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x141F98u;
    {
        const bool branch_taken_0x141f98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141F98u;
        // 0x141f9c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141f98) {
            ctx->pc = 0x141FA8u;
            goto label_141fa8;
        }
    }
    ctx->pc = 0x141FA0u;
    // 0x141fa0: 0xc053252  jal         func_14C948
    ctx->pc = 0x141FA0u;
    SET_GPR_U32(ctx, 31, 0x141FA8u);
    ctx->pc = 0x141FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141FA0u;
    // 0x141fa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C948u, 0x141FA0u, 0x141FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141FA8u;
label_141fa8:
    // 0x141fa8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_141fac:
    // 0x141fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x141FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141FB0u;
        // 0x141fb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141FB8u;
}
