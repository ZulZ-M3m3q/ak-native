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

// Function: sub_002559F8
// Address: 0x2559f8 - 0x255a58
void sub_002559F8_0x2559f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002559F8_0x2559f8");
#endif

    switch (ctx->pc) {
        case 0x2559f8u: goto label_2559f8;
        case 0x2559fcu: goto label_2559fc;
        case 0x255a00u: goto label_255a00;
        case 0x255a04u: goto label_255a04;
        case 0x255a08u: goto label_255a08;
        case 0x255a0cu: goto label_255a0c;
        case 0x255a10u: goto label_255a10;
        case 0x255a14u: goto label_255a14;
        case 0x255a18u: goto label_255a18;
        case 0x255a1cu: goto label_255a1c;
        case 0x255a20u: goto label_255a20;
        case 0x255a24u: goto label_255a24;
        case 0x255a28u: goto label_255a28;
        case 0x255a2cu: goto label_255a2c;
        case 0x255a30u: goto label_255a30;
        case 0x255a34u: goto label_255a34;
        case 0x255a38u: goto label_255a38;
        case 0x255a3cu: goto label_255a3c;
        case 0x255a40u: goto label_255a40;
        case 0x255a44u: goto label_255a44;
        case 0x255a48u: goto label_255a48;
        case 0x255a4cu: goto label_255a4c;
        case 0x255a50u: goto label_255a50;
        case 0x255a54u: goto label_255a54;
        default: break;
    }

    ctx->pc = 0x2559f8u;

label_2559f8:
    // 0x2559f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2559f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2559fc:
    // 0x2559fc: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x2559fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_255a00:
    // 0x255a00: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x255a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_255a04:
    // 0x255a04: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x255a04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_255a08:
    // 0x255a08: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x255a08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_255a0c:
    // 0x255a0c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x255a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_255a10:
    // 0x255a10: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x255a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_255a14:
    // 0x255a14: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x255a14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_255a18:
    // 0x255a18: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x255a18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_255a1c:
    // 0x255a1c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x255a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_255a20:
    // 0x255a20: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x255a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_255a24:
    // 0x255a24: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x255a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_255a28:
    // 0x255a28: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x255a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_255a2c:
    // 0x255a2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x255a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_255a30:
    // 0x255a30: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x255a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_255a34:
    // 0x255a34: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x255a34u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_255a38:
    // 0x255a38: 0x8dee0030  lw          $t6, 0x30($t7)
    ctx->pc = 0x255a38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_255a3c:
    // 0x255a3c: 0x1c0f809  jalr        $t6
label_255a40:
    if (ctx->pc == 0x255A40u) {
        ctx->pc = 0x255A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A3Cu;
        // 0x255a40: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255A44u;
        goto label_255a44;
    }
    ctx->pc = 0x255A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x255A44u);
        ctx->pc = 0x255A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A3Cu;
        // 0x255a40: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255A3Cu, 0x255A44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255A44u;
label_255a44:
    // 0x255a44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x255a44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255a48:
    // 0x255a48: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x255a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_255a4c:
    // 0x255a4c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x255a4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_255a50:
    // 0x255a50: 0x3e00008  jr          $ra
label_255a54:
    if (ctx->pc == 0x255A54u) {
        ctx->pc = 0x255A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A50u;
        // 0x255a54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255A58u;
        goto label_fallthrough_0x255a50;
    }
    ctx->pc = 0x255A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255A50u;
        // 0x255a54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x255a50:
    ctx->pc = 0x255A58u;
}
