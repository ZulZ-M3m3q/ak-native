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

// Function: sub_00255698
// Address: 0x255698 - 0x2556f8
void sub_00255698_0x255698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255698_0x255698");
#endif

    switch (ctx->pc) {
        case 0x255698u: goto label_255698;
        case 0x25569cu: goto label_25569c;
        case 0x2556a0u: goto label_2556a0;
        case 0x2556a4u: goto label_2556a4;
        case 0x2556a8u: goto label_2556a8;
        case 0x2556acu: goto label_2556ac;
        case 0x2556b0u: goto label_2556b0;
        case 0x2556b4u: goto label_2556b4;
        case 0x2556b8u: goto label_2556b8;
        case 0x2556bcu: goto label_2556bc;
        case 0x2556c0u: goto label_2556c0;
        case 0x2556c4u: goto label_2556c4;
        case 0x2556c8u: goto label_2556c8;
        case 0x2556ccu: goto label_2556cc;
        case 0x2556d0u: goto label_2556d0;
        case 0x2556d4u: goto label_2556d4;
        case 0x2556d8u: goto label_2556d8;
        case 0x2556dcu: goto label_2556dc;
        case 0x2556e0u: goto label_2556e0;
        case 0x2556e4u: goto label_2556e4;
        case 0x2556e8u: goto label_2556e8;
        case 0x2556ecu: goto label_2556ec;
        case 0x2556f0u: goto label_2556f0;
        case 0x2556f4u: goto label_2556f4;
        default: break;
    }

    ctx->pc = 0x255698u;

label_255698:
    // 0x255698: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x255698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_25569c:
    // 0x25569c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25569cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_2556a0:
    // 0x2556a0: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x2556a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_2556a4:
    // 0x2556a4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2556a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2556a8:
    // 0x2556a8: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2556a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2556ac:
    // 0x2556ac: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x2556acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_2556b0:
    // 0x2556b0: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x2556b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_2556b4:
    // 0x2556b4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x2556b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2556b8:
    // 0x2556b8: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x2556b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2556bc:
    // 0x2556bc: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x2556bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_2556c0:
    // 0x2556c0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x2556c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_2556c4:
    // 0x2556c4: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x2556c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_2556c8:
    // 0x2556c8: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x2556c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_2556cc:
    // 0x2556cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2556ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2556d0:
    // 0x2556d0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2556d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2556d4:
    // 0x2556d4: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x2556d4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2556d8:
    // 0x2556d8: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x2556d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_2556dc:
    // 0x2556dc: 0x1c0f809  jalr        $t6
label_2556e0:
    if (ctx->pc == 0x2556E0u) {
        ctx->pc = 0x2556E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2556DCu;
        // 0x2556e0: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2556E4u;
        goto label_2556e4;
    }
    ctx->pc = 0x2556DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2556E4u);
        ctx->pc = 0x2556E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2556DCu;
        // 0x2556e0: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2556DCu, 0x2556E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2556E4u;
label_2556e4:
    // 0x2556e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2556e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2556e8:
    // 0x2556e8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x2556e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_2556ec:
    // 0x2556ec: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2556ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2556f0:
    // 0x2556f0: 0x3e00008  jr          $ra
label_2556f4:
    if (ctx->pc == 0x2556F4u) {
        ctx->pc = 0x2556F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2556F0u;
        // 0x2556f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2556F8u;
        goto label_fallthrough_0x2556f0;
    }
    ctx->pc = 0x2556F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2556F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2556F0u;
        // 0x2556f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2556F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2556f0:
    ctx->pc = 0x2556F8u;
}
