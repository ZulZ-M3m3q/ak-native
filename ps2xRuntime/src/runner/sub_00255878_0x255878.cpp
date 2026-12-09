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

// Function: sub_00255878
// Address: 0x255878 - 0x2558d8
void sub_00255878_0x255878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255878_0x255878");
#endif

    switch (ctx->pc) {
        case 0x255878u: goto label_255878;
        case 0x25587cu: goto label_25587c;
        case 0x255880u: goto label_255880;
        case 0x255884u: goto label_255884;
        case 0x255888u: goto label_255888;
        case 0x25588cu: goto label_25588c;
        case 0x255890u: goto label_255890;
        case 0x255894u: goto label_255894;
        case 0x255898u: goto label_255898;
        case 0x25589cu: goto label_25589c;
        case 0x2558a0u: goto label_2558a0;
        case 0x2558a4u: goto label_2558a4;
        case 0x2558a8u: goto label_2558a8;
        case 0x2558acu: goto label_2558ac;
        case 0x2558b0u: goto label_2558b0;
        case 0x2558b4u: goto label_2558b4;
        case 0x2558b8u: goto label_2558b8;
        case 0x2558bcu: goto label_2558bc;
        case 0x2558c0u: goto label_2558c0;
        case 0x2558c4u: goto label_2558c4;
        case 0x2558c8u: goto label_2558c8;
        case 0x2558ccu: goto label_2558cc;
        case 0x2558d0u: goto label_2558d0;
        case 0x2558d4u: goto label_2558d4;
        default: break;
    }

    ctx->pc = 0x255878u;

label_255878:
    // 0x255878: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x255878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_25587c:
    // 0x25587c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25587cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_255880:
    // 0x255880: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x255880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_255884:
    // 0x255884: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x255884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_255888:
    // 0x255888: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x255888u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25588c:
    // 0x25588c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x25588cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_255890:
    // 0x255890: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x255890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_255894:
    // 0x255894: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x255894u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_255898:
    // 0x255898: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x255898u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_25589c:
    // 0x25589c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25589cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_2558a0:
    // 0x2558a0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x2558a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_2558a4:
    // 0x2558a4: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x2558a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_2558a8:
    // 0x2558a8: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x2558a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_2558ac:
    // 0x2558ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2558acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2558b0:
    // 0x2558b0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2558b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2558b4:
    // 0x2558b4: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x2558b4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2558b8:
    // 0x2558b8: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x2558b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_2558bc:
    // 0x2558bc: 0x1c0f809  jalr        $t6
label_2558c0:
    if (ctx->pc == 0x2558C0u) {
        ctx->pc = 0x2558C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2558BCu;
        // 0x2558c0: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2558C4u;
        goto label_2558c4;
    }
    ctx->pc = 0x2558BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2558C4u);
        ctx->pc = 0x2558C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2558BCu;
        // 0x2558c0: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2558BCu, 0x2558C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2558C4u;
label_2558c4:
    // 0x2558c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2558c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2558c8:
    // 0x2558c8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x2558c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_2558cc:
    // 0x2558cc: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2558ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2558d0:
    // 0x2558d0: 0x3e00008  jr          $ra
label_2558d4:
    if (ctx->pc == 0x2558D4u) {
        ctx->pc = 0x2558D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2558D0u;
        // 0x2558d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2558D8u;
        goto label_fallthrough_0x2558d0;
    }
    ctx->pc = 0x2558D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2558D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2558D0u;
        // 0x2558d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2558D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2558d0:
    ctx->pc = 0x2558D8u;
}
