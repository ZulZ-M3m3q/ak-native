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

// Function: sub_0013CDB0
// Address: 0x13cdb0 - 0x13ce88
void sub_0013CDB0_0x13cdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013CDB0_0x13cdb0");
#endif

    switch (ctx->pc) {
        case 0x13cdccu: goto label_13cdcc;
        case 0x13cdd4u: goto label_13cdd4;
        case 0x13ce28u: goto label_13ce28;
        case 0x13ce4cu: goto label_13ce4c;
        case 0x13ce58u: goto label_13ce58;
        default: break;
    }

    ctx->pc = 0x13cdb0u;

    // 0x13cdb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13cdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13cdb4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13cdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13cdb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13cdb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13cdbc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13cdbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13cdc0: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x13cdc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13cdc4: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x13cdc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x13cdc8: 0x26116c00  addiu       $s1, $s0, 0x6C00
    ctx->pc = 0x13cdc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 27648));
label_13cdcc:
    // 0x13cdcc: 0xc04f050  jal         func_13C140
    ctx->pc = 0x13CDCCu;
    SET_GPR_U32(ctx, 31, 0x13CDD4u);
    ctx->pc = 0x13CDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CDCCu;
    // 0x13cdd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C140u, 0x13CDCCu, 0x13CDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CDD4u;
label_13cdd4:
    // 0x13cdd4: 0x2610006c  addiu       $s0, $s0, 0x6C
    ctx->pc = 0x13cdd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x13cdd8: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x13cdd8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13cddc: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x13CDDCu;
    {
        const bool branch_taken_0x13cddc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CDDCu;
        // 0x13cde0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cddc) {
            ctx->pc = 0x13CDCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cdcc;
        }
    }
    ctx->pc = 0x13CDE4u;
    // 0x13cde4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13cde4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13cde8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13cde8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13cdec: 0x3e00008  jr          $ra
    ctx->pc = 0x13CDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CDECu;
        // 0x13cdf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CDF4u;
    // 0x13cdf4: 0x0  nop
    ctx->pc = 0x13cdf4u;
    // NOP
    // 0x13cdf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13cdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13cdfc: 0x30aeffff  andi        $t6, $a1, 0xFFFF
    ctx->pc = 0x13cdfcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x13ce00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13ce00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13ce04: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x13ce04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x13ce08: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x13ce08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x13ce0c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x13ce0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x13ce10: 0x8c8d003c  lw          $t5, 0x3C($a0)
    ctx->pc = 0x13ce10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13ce14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13ce14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ce18: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x13ce18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x13ce1c: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x13ce1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x13ce20: 0x804f06a  j           func_13C1A8
    ctx->pc = 0x13CE20u;
    ctx->pc = 0x13CE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE20u;
    // 0x13ce24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C1A8u, 0x13CE20u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13CE28u;
label_13ce28:
    // 0x13ce28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13ce28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13ce2c: 0x30adffff  andi        $t5, $a1, 0xFFFF
    ctx->pc = 0x13ce2cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x13ce30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13ce30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13ce34: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x13ce34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x13ce38: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x13ce38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x13ce3c: 0x8c8e003c  lw          $t6, 0x3C($a0)
    ctx->pc = 0x13ce3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13ce40: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x13ce40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x13ce44: 0xc04f07e  jal         func_13C1F8
    ctx->pc = 0x13CE44u;
    SET_GPR_U32(ctx, 31, 0x13CE4Cu);
    ctx->pc = 0x13CE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE44u;
    // 0x13ce48: 0x8d2021  addu        $a0, $a0, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C1F8u, 0x13CE44u, 0x13CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE4Cu;
label_13ce4c:
    // 0x13ce4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13ce4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ce50: 0x3e00008  jr          $ra
    ctx->pc = 0x13CE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CE50u;
        // 0x13ce54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CE58u;
label_13ce58:
    // 0x13ce58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13ce58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13ce5c: 0x30adffff  andi        $t5, $a1, 0xFFFF
    ctx->pc = 0x13ce5cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x13ce60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13ce60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13ce64: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x13ce64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x13ce68: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x13ce68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x13ce6c: 0x8c8e003c  lw          $t6, 0x3C($a0)
    ctx->pc = 0x13ce6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13ce70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13ce70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ce74: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x13ce74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x13ce78: 0x8d2021  addu        $a0, $a0, $t5
    ctx->pc = 0x13ce78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x13ce7c: 0x804f096  j           func_13C258
    ctx->pc = 0x13CE7Cu;
    ctx->pc = 0x13CE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CE7Cu;
    // 0x13ce80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C258u, 0x13CE7Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13CE84u;
    // 0x13ce84: 0x0  nop
    ctx->pc = 0x13ce84u;
    // NOP
    ctx->pc = 0x13ce88u;
}
