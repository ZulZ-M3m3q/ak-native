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

// Function: sub_00246048
// Address: 0x246048 - 0x246090
void sub_00246048_0x246048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246048_0x246048");
#endif

    switch (ctx->pc) {
        case 0x246048u: goto label_246048;
        case 0x24604cu: goto label_24604c;
        case 0x246050u: goto label_246050;
        case 0x246054u: goto label_246054;
        case 0x246058u: goto label_246058;
        case 0x24605cu: goto label_24605c;
        case 0x246060u: goto label_246060;
        case 0x246064u: goto label_246064;
        case 0x246068u: goto label_246068;
        case 0x24606cu: goto label_24606c;
        case 0x246070u: goto label_246070;
        case 0x246074u: goto label_246074;
        case 0x246078u: goto label_246078;
        case 0x24607cu: goto label_24607c;
        case 0x246080u: goto label_246080;
        case 0x246084u: goto label_246084;
        case 0x246088u: goto label_246088;
        case 0x24608cu: goto label_24608c;
        default: break;
    }

    ctx->pc = 0x246048u;

label_246048:
    // 0x246048: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24604c:
    // 0x24604c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24604cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246050:
    // 0x246050: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_246054:
    // 0x246054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246058:
    // 0x246058: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x246058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_24605c:
    // 0x24605c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24605cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246060:
    // 0x246060: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x246060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_246064:
    // 0x246064: 0x40f809  jalr        $v0
label_246068:
    if (ctx->pc == 0x246068u) {
        ctx->pc = 0x24606Cu;
        goto label_24606c;
    }
    ctx->pc = 0x246064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24606Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246064u, 0x24606Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24606Cu;
label_24606c:
    // 0x24606c: 0xc05b9bc  jal         func_16E6F0
label_246070:
    if (ctx->pc == 0x246070u) {
        ctx->pc = 0x246070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24606Cu;
        // 0x246070: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246074u;
        goto label_246074;
    }
    ctx->pc = 0x24606Cu;
    SET_GPR_U32(ctx, 31, 0x246074u);
    ctx->pc = 0x246070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24606Cu;
    // 0x246070: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E6F0u, 0x24606Cu, 0x246074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246074u;
label_246074:
    // 0x246074: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x246074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_246078:
    // 0x246078: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x246078u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24607c:
    // 0x24607c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24607cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246080:
    // 0x246080: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246080u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246084:
    // 0x246084: 0x3e00008  jr          $ra
label_246088:
    if (ctx->pc == 0x246088u) {
        ctx->pc = 0x246088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246084u;
        // 0x246088: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24608Cu;
        goto label_24608c;
    }
    ctx->pc = 0x246084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246084u;
        // 0x246088: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24608Cu;
label_24608c:
    // 0x24608c: 0x0  nop
    ctx->pc = 0x24608cu;
    // NOP
    ctx->pc = 0x246090u;
}
