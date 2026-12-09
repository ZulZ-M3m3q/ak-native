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

// Function: sub_0011EEE8
// Address: 0x11eee8 - 0x11ef70
void sub_0011EEE8_0x11eee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EEE8_0x11eee8");
#endif

    switch (ctx->pc) {
        case 0x11ef00u: goto label_11ef00;
        case 0x11ef0cu: goto label_11ef0c;
        case 0x11ef18u: goto label_11ef18;
        case 0x11ef24u: goto label_11ef24;
        case 0x11ef5cu: goto label_11ef5c;
        default: break;
    }

    ctx->pc = 0x11eee8u;

    // 0x11eee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11eee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11eeec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11eeecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11eef0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11eef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11eef4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11eef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eef8: 0xc041c66  jal         func_107198
    ctx->pc = 0x11EEF8u;
    SET_GPR_U32(ctx, 31, 0x11EF00u);
    ctx->pc = 0x11EEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EEF8u;
    // 0x11eefc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x11EEF8u, 0x11EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF00u;
label_11ef00:
    // 0x11ef00: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x11ef00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11ef04: 0xc05951e  jal         func_165478
    ctx->pc = 0x11EF04u;
    SET_GPR_U32(ctx, 31, 0x11EF0Cu);
    ctx->pc = 0x11EF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EF04u;
    // 0x11ef08: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x11EF04u, 0x11EF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF0Cu;
label_11ef0c:
    // 0x11ef0c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11ef0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11ef10: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11EF10u;
    SET_GPR_U32(ctx, 31, 0x11EF18u);
    ctx->pc = 0x11EF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EF10u;
    // 0x11ef14: 0x248476d0  addiu       $a0, $a0, 0x76D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11EF10u, 0x11EF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF18u;
label_11ef18:
    // 0x11ef18: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x11ef18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x11ef1c: 0xc047986  jal         func_11E618
    ctx->pc = 0x11EF1Cu;
    SET_GPR_U32(ctx, 31, 0x11EF24u);
    ctx->pc = 0x11EF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EF1Cu;
    // 0x11ef20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E618u, 0x11EF1Cu, 0x11EF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF24u;
label_11ef24:
    // 0x11ef24: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11ef24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11ef28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11ef28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef2c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11EF2Cu;
    {
        const bool branch_taken_0x11ef2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EF2Cu;
        // 0x11ef30: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ef2c) {
            ctx->pc = 0x11EF5Cu;
            goto label_11ef5c;
        }
    }
    ctx->pc = 0x11EF34u;
    // 0x11ef34: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11ef34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11ef38: 0x8defa1cc  lw          $t7, -0x5E34($t7)
    ctx->pc = 0x11ef38u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1CCu));
    // 0x11ef3c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11EF3Cu;
    {
        const bool branch_taken_0x11ef3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EF3Cu;
        // 0x11ef40: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ef3c) {
            ctx->pc = 0x11EF50u;
            goto label_11ef50;
        }
    }
    ctx->pc = 0x11EF44u;
    // 0x11ef44: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x11ef44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11ef48: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11ef48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ef4c: 0xa1cf0004  sb          $t7, 0x4($t6)
    ctx->pc = 0x11ef4cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4), (uint8_t)GPR_U32(ctx, 15));
label_11ef50:
    // 0x11ef50: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11ef50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11ef54: 0x8059c1c  j           func_167070
    ctx->pc = 0x11EF54u;
    ctx->pc = 0x11EF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EF54u;
    // 0x11ef58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x11EF5Cu;
label_11ef5c:
    // 0x11ef5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11ef5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ef60: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11ef60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11ef64: 0x3e00008  jr          $ra
    ctx->pc = 0x11EF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EF64u;
        // 0x11ef68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EF6Cu;
    // 0x11ef6c: 0x0  nop
    ctx->pc = 0x11ef6cu;
    // NOP
    ctx->pc = 0x11ef70u;
}
