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

// Function: sub_0025A018
// Address: 0x25a018 - 0x25a078
void sub_0025A018_0x25a018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A018_0x25a018");
#endif

    switch (ctx->pc) {
        case 0x25a018u: goto label_25a018;
        case 0x25a01cu: goto label_25a01c;
        case 0x25a020u: goto label_25a020;
        case 0x25a024u: goto label_25a024;
        case 0x25a028u: goto label_25a028;
        case 0x25a02cu: goto label_25a02c;
        case 0x25a030u: goto label_25a030;
        case 0x25a034u: goto label_25a034;
        case 0x25a038u: goto label_25a038;
        case 0x25a03cu: goto label_25a03c;
        case 0x25a040u: goto label_25a040;
        case 0x25a044u: goto label_25a044;
        case 0x25a048u: goto label_25a048;
        case 0x25a04cu: goto label_25a04c;
        case 0x25a050u: goto label_25a050;
        case 0x25a054u: goto label_25a054;
        case 0x25a058u: goto label_25a058;
        case 0x25a05cu: goto label_25a05c;
        case 0x25a060u: goto label_25a060;
        case 0x25a064u: goto label_25a064;
        case 0x25a068u: goto label_25a068;
        case 0x25a06cu: goto label_25a06c;
        case 0x25a070u: goto label_25a070;
        case 0x25a074u: goto label_25a074;
        default: break;
    }

    ctx->pc = 0x25a018u;

label_25a018:
    // 0x25a018: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25a018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_25a01c:
    // 0x25a01c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25a01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_25a020:
    // 0x25a020: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x25a020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_25a024:
    // 0x25a024: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x25a024u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25a028:
    // 0x25a028: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x25a028u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25a02c:
    // 0x25a02c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x25a02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_25a030:
    // 0x25a030: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x25a030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_25a034:
    // 0x25a034: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x25a034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_25a038:
    // 0x25a038: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x25a038u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_25a03c:
    // 0x25a03c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25a03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_25a040:
    // 0x25a040: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x25a040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_25a044:
    // 0x25a044: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x25a044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_25a048:
    // 0x25a048: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x25a048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_25a04c:
    // 0x25a04c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25a04cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25a050:
    // 0x25a050: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25a050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_25a054:
    // 0x25a054: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x25a054u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_25a058:
    // 0x25a058: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x25a058u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_25a05c:
    // 0x25a05c: 0x1c0f809  jalr        $t6
label_25a060:
    if (ctx->pc == 0x25A060u) {
        ctx->pc = 0x25A060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A05Cu;
        // 0x25a060: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A064u;
        goto label_25a064;
    }
    ctx->pc = 0x25A05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x25A064u);
        ctx->pc = 0x25A060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A05Cu;
        // 0x25a060: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A05Cu, 0x25A064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25A064u;
label_25a064:
    // 0x25a064: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25a064u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25a068:
    // 0x25a068: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x25a068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25a06c:
    // 0x25a06c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x25a06cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_25a070:
    // 0x25a070: 0x3e00008  jr          $ra
label_25a074:
    if (ctx->pc == 0x25A074u) {
        ctx->pc = 0x25A074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A070u;
        // 0x25a074: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A078u;
        goto label_fallthrough_0x25a070;
    }
    ctx->pc = 0x25A070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A070u;
        // 0x25a074: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25a070:
    ctx->pc = 0x25A078u;
}
