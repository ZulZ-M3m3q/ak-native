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

// Function: sub_002557B8
// Address: 0x2557b8 - 0x255818
void sub_002557B8_0x2557b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002557B8_0x2557b8");
#endif

    switch (ctx->pc) {
        case 0x2557b8u: goto label_2557b8;
        case 0x2557bcu: goto label_2557bc;
        case 0x2557c0u: goto label_2557c0;
        case 0x2557c4u: goto label_2557c4;
        case 0x2557c8u: goto label_2557c8;
        case 0x2557ccu: goto label_2557cc;
        case 0x2557d0u: goto label_2557d0;
        case 0x2557d4u: goto label_2557d4;
        case 0x2557d8u: goto label_2557d8;
        case 0x2557dcu: goto label_2557dc;
        case 0x2557e0u: goto label_2557e0;
        case 0x2557e4u: goto label_2557e4;
        case 0x2557e8u: goto label_2557e8;
        case 0x2557ecu: goto label_2557ec;
        case 0x2557f0u: goto label_2557f0;
        case 0x2557f4u: goto label_2557f4;
        case 0x2557f8u: goto label_2557f8;
        case 0x2557fcu: goto label_2557fc;
        case 0x255800u: goto label_255800;
        case 0x255804u: goto label_255804;
        case 0x255808u: goto label_255808;
        case 0x25580cu: goto label_25580c;
        case 0x255810u: goto label_255810;
        case 0x255814u: goto label_255814;
        default: break;
    }

    ctx->pc = 0x2557b8u;

label_2557b8:
    // 0x2557b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2557b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2557bc:
    // 0x2557bc: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x2557bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_2557c0:
    // 0x2557c0: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x2557c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_2557c4:
    // 0x2557c4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2557c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2557c8:
    // 0x2557c8: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2557c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2557cc:
    // 0x2557cc: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x2557ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_2557d0:
    // 0x2557d0: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x2557d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_2557d4:
    // 0x2557d4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x2557d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2557d8:
    // 0x2557d8: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x2557d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2557dc:
    // 0x2557dc: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x2557dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_2557e0:
    // 0x2557e0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x2557e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_2557e4:
    // 0x2557e4: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x2557e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_2557e8:
    // 0x2557e8: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x2557e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_2557ec:
    // 0x2557ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2557ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2557f0:
    // 0x2557f0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2557f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2557f4:
    // 0x2557f4: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x2557f4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2557f8:
    // 0x2557f8: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x2557f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_2557fc:
    // 0x2557fc: 0x1c0f809  jalr        $t6
label_255800:
    if (ctx->pc == 0x255800u) {
        ctx->pc = 0x255800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2557FCu;
        // 0x255800: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255804u;
        goto label_255804;
    }
    ctx->pc = 0x2557FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x255804u);
        ctx->pc = 0x255800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2557FCu;
        // 0x255800: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2557FCu, 0x255804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255804u;
label_255804:
    // 0x255804: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x255804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255808:
    // 0x255808: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x255808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25580c:
    // 0x25580c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x25580cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_255810:
    // 0x255810: 0x3e00008  jr          $ra
label_255814:
    if (ctx->pc == 0x255814u) {
        ctx->pc = 0x255814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255810u;
        // 0x255814: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255818u;
        goto label_fallthrough_0x255810;
    }
    ctx->pc = 0x255810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255810u;
        // 0x255814: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x255810:
    ctx->pc = 0x255818u;
}
