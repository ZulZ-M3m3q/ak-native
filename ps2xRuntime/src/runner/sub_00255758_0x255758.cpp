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

// Function: sub_00255758
// Address: 0x255758 - 0x2557b8
void sub_00255758_0x255758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255758_0x255758");
#endif

    switch (ctx->pc) {
        case 0x255758u: goto label_255758;
        case 0x25575cu: goto label_25575c;
        case 0x255760u: goto label_255760;
        case 0x255764u: goto label_255764;
        case 0x255768u: goto label_255768;
        case 0x25576cu: goto label_25576c;
        case 0x255770u: goto label_255770;
        case 0x255774u: goto label_255774;
        case 0x255778u: goto label_255778;
        case 0x25577cu: goto label_25577c;
        case 0x255780u: goto label_255780;
        case 0x255784u: goto label_255784;
        case 0x255788u: goto label_255788;
        case 0x25578cu: goto label_25578c;
        case 0x255790u: goto label_255790;
        case 0x255794u: goto label_255794;
        case 0x255798u: goto label_255798;
        case 0x25579cu: goto label_25579c;
        case 0x2557a0u: goto label_2557a0;
        case 0x2557a4u: goto label_2557a4;
        case 0x2557a8u: goto label_2557a8;
        case 0x2557acu: goto label_2557ac;
        case 0x2557b0u: goto label_2557b0;
        case 0x2557b4u: goto label_2557b4;
        default: break;
    }

    ctx->pc = 0x255758u;

label_255758:
    // 0x255758: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x255758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_25575c:
    // 0x25575c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25575cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_255760:
    // 0x255760: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x255760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_255764:
    // 0x255764: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x255764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_255768:
    // 0x255768: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x255768u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25576c:
    // 0x25576c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x25576cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_255770:
    // 0x255770: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x255770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_255774:
    // 0x255774: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x255774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_255778:
    // 0x255778: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x255778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_25577c:
    // 0x25577c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25577cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_255780:
    // 0x255780: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x255780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_255784:
    // 0x255784: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x255784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_255788:
    // 0x255788: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x255788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_25578c:
    // 0x25578c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25578cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_255790:
    // 0x255790: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x255790u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_255794:
    // 0x255794: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x255794u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_255798:
    // 0x255798: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x255798u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_25579c:
    // 0x25579c: 0x1c0f809  jalr        $t6
label_2557a0:
    if (ctx->pc == 0x2557A0u) {
        ctx->pc = 0x2557A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25579Cu;
        // 0x2557a0: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2557A4u;
        goto label_2557a4;
    }
    ctx->pc = 0x25579Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2557A4u);
        ctx->pc = 0x2557A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25579Cu;
        // 0x2557a0: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25579Cu, 0x2557A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2557A4u;
label_2557a4:
    // 0x2557a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2557a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2557a8:
    // 0x2557a8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x2557a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_2557ac:
    // 0x2557ac: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2557acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2557b0:
    // 0x2557b0: 0x3e00008  jr          $ra
label_2557b4:
    if (ctx->pc == 0x2557B4u) {
        ctx->pc = 0x2557B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2557B0u;
        // 0x2557b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2557B8u;
        goto label_fallthrough_0x2557b0;
    }
    ctx->pc = 0x2557B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2557B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2557B0u;
        // 0x2557b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2557B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2557b0:
    ctx->pc = 0x2557B8u;
}
