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

// Function: sub_00246000
// Address: 0x246000 - 0x246048
void sub_00246000_0x246000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246000_0x246000");
#endif

    switch (ctx->pc) {
        case 0x246000u: goto label_246000;
        case 0x246004u: goto label_246004;
        case 0x246008u: goto label_246008;
        case 0x24600cu: goto label_24600c;
        case 0x246010u: goto label_246010;
        case 0x246014u: goto label_246014;
        case 0x246018u: goto label_246018;
        case 0x24601cu: goto label_24601c;
        case 0x246020u: goto label_246020;
        case 0x246024u: goto label_246024;
        case 0x246028u: goto label_246028;
        case 0x24602cu: goto label_24602c;
        case 0x246030u: goto label_246030;
        case 0x246034u: goto label_246034;
        case 0x246038u: goto label_246038;
        case 0x24603cu: goto label_24603c;
        case 0x246040u: goto label_246040;
        case 0x246044u: goto label_246044;
        default: break;
    }

    ctx->pc = 0x246000u;

label_246000:
    // 0x246000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_246004:
    // 0x246004: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246008:
    // 0x246008: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_24600c:
    // 0x24600c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24600cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246010:
    // 0x246010: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x246010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_246014:
    // 0x246014: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x246014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246018:
    // 0x246018: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x246018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_24601c:
    // 0x24601c: 0x40f809  jalr        $v0
label_246020:
    if (ctx->pc == 0x246020u) {
        ctx->pc = 0x246024u;
        goto label_246024;
    }
    ctx->pc = 0x24601Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246024u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24601Cu, 0x246024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246024u;
label_246024:
    // 0x246024: 0xc05b994  jal         func_16E650
label_246028:
    if (ctx->pc == 0x246028u) {
        ctx->pc = 0x246028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246024u;
        // 0x246028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24602Cu;
        goto label_24602c;
    }
    ctx->pc = 0x246024u;
    SET_GPR_U32(ctx, 31, 0x24602Cu);
    ctx->pc = 0x246028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246024u;
    // 0x246028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E650u, 0x246024u, 0x24602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24602Cu;
label_24602c:
    // 0x24602c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x24602cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_246030:
    // 0x246030: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x246030u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246034:
    // 0x246034: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x246034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246038:
    // 0x246038: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246038u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24603c:
    // 0x24603c: 0x3e00008  jr          $ra
label_246040:
    if (ctx->pc == 0x246040u) {
        ctx->pc = 0x246040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24603Cu;
        // 0x246040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246044u;
        goto label_246044;
    }
    ctx->pc = 0x24603Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24603Cu;
        // 0x246040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24603Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246044u;
label_246044:
    // 0x246044: 0x0  nop
    ctx->pc = 0x246044u;
    // NOP
    ctx->pc = 0x246048u;
}
