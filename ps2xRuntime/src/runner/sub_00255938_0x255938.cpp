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

// Function: sub_00255938
// Address: 0x255938 - 0x255998
void sub_00255938_0x255938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255938_0x255938");
#endif

    switch (ctx->pc) {
        case 0x255938u: goto label_255938;
        case 0x25593cu: goto label_25593c;
        case 0x255940u: goto label_255940;
        case 0x255944u: goto label_255944;
        case 0x255948u: goto label_255948;
        case 0x25594cu: goto label_25594c;
        case 0x255950u: goto label_255950;
        case 0x255954u: goto label_255954;
        case 0x255958u: goto label_255958;
        case 0x25595cu: goto label_25595c;
        case 0x255960u: goto label_255960;
        case 0x255964u: goto label_255964;
        case 0x255968u: goto label_255968;
        case 0x25596cu: goto label_25596c;
        case 0x255970u: goto label_255970;
        case 0x255974u: goto label_255974;
        case 0x255978u: goto label_255978;
        case 0x25597cu: goto label_25597c;
        case 0x255980u: goto label_255980;
        case 0x255984u: goto label_255984;
        case 0x255988u: goto label_255988;
        case 0x25598cu: goto label_25598c;
        case 0x255990u: goto label_255990;
        case 0x255994u: goto label_255994;
        default: break;
    }

    ctx->pc = 0x255938u;

label_255938:
    // 0x255938: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x255938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_25593c:
    // 0x25593c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25593cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_255940:
    // 0x255940: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x255940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_255944:
    // 0x255944: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x255944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_255948:
    // 0x255948: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x255948u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25594c:
    // 0x25594c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x25594cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_255950:
    // 0x255950: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x255950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_255954:
    // 0x255954: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x255954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_255958:
    // 0x255958: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x255958u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_25595c:
    // 0x25595c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25595cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_255960:
    // 0x255960: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x255960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_255964:
    // 0x255964: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x255964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_255968:
    // 0x255968: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x255968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_25596c:
    // 0x25596c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25596cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_255970:
    // 0x255970: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x255970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_255974:
    // 0x255974: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x255974u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_255978:
    // 0x255978: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x255978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_25597c:
    // 0x25597c: 0x1c0f809  jalr        $t6
label_255980:
    if (ctx->pc == 0x255980u) {
        ctx->pc = 0x255980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25597Cu;
        // 0x255980: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255984u;
        goto label_255984;
    }
    ctx->pc = 0x25597Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x255984u);
        ctx->pc = 0x255980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25597Cu;
        // 0x255980: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25597Cu, 0x255984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255984u;
label_255984:
    // 0x255984: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x255984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255988:
    // 0x255988: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x255988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25598c:
    // 0x25598c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x25598cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_255990:
    // 0x255990: 0x3e00008  jr          $ra
label_255994:
    if (ctx->pc == 0x255994u) {
        ctx->pc = 0x255994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255990u;
        // 0x255994: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255998u;
        goto label_fallthrough_0x255990;
    }
    ctx->pc = 0x255990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255990u;
        // 0x255994: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x255990:
    ctx->pc = 0x255998u;
}
