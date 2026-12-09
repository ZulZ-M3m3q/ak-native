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

// Function: sub_00241A98
// Address: 0x241a98 - 0x241ae0
void sub_00241A98_0x241a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241A98_0x241a98");
#endif

    switch (ctx->pc) {
        case 0x241a98u: goto label_241a98;
        case 0x241a9cu: goto label_241a9c;
        case 0x241aa0u: goto label_241aa0;
        case 0x241aa4u: goto label_241aa4;
        case 0x241aa8u: goto label_241aa8;
        case 0x241aacu: goto label_241aac;
        case 0x241ab0u: goto label_241ab0;
        case 0x241ab4u: goto label_241ab4;
        case 0x241ab8u: goto label_241ab8;
        case 0x241abcu: goto label_241abc;
        case 0x241ac0u: goto label_241ac0;
        case 0x241ac4u: goto label_241ac4;
        case 0x241ac8u: goto label_241ac8;
        case 0x241accu: goto label_241acc;
        case 0x241ad0u: goto label_241ad0;
        case 0x241ad4u: goto label_241ad4;
        case 0x241ad8u: goto label_241ad8;
        case 0x241adcu: goto label_241adc;
        default: break;
    }

    ctx->pc = 0x241a98u;

label_241a98:
    // 0x241a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241a9c:
    // 0x241a9c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x241a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241aa0:
    // 0x241aa0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241aa4:
    // 0x241aa4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241aa8:
    // 0x241aa8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241aa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241aac:
    // 0x241aac: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x241aacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_241ab0:
    // 0x241ab0: 0x1e0f809  jalr        $t7
label_241ab4:
    if (ctx->pc == 0x241AB4u) {
        ctx->pc = 0x241AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AB0u;
        // 0x241ab4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241AB8u;
        goto label_241ab8;
    }
    ctx->pc = 0x241AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x241AB8u);
        ctx->pc = 0x241AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AB0u;
        // 0x241ab4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241AB0u, 0x241AB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241AB8u;
label_241ab8:
    // 0x241ab8: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x241ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_241abc:
    // 0x241abc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x241abcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_241ac0:
    // 0x241ac0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_241ac4:
    if (ctx->pc == 0x241AC4u) {
        ctx->pc = 0x241AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AC0u;
        // 0x241ac4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241AC8u;
        goto label_241ac8;
    }
    ctx->pc = 0x241AC0u;
    {
        const bool branch_taken_0x241ac0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x241AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AC0u;
        // 0x241ac4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241ac0) {
            ctx->pc = 0x241ACCu;
            goto label_241acc;
        }
    }
    ctx->pc = 0x241AC8u;
label_241ac8:
    // 0x241ac8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x241ac8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241acc:
    // 0x241acc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241accu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241ad0:
    // 0x241ad0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x241ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241ad4:
    // 0x241ad4: 0x3e00008  jr          $ra
label_241ad8:
    if (ctx->pc == 0x241AD8u) {
        ctx->pc = 0x241AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AD4u;
        // 0x241ad8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241ADCu;
        goto label_241adc;
    }
    ctx->pc = 0x241AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AD4u;
        // 0x241ad8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241ADCu;
label_241adc:
    // 0x241adc: 0x0  nop
    ctx->pc = 0x241adcu;
    // NOP
    ctx->pc = 0x241ae0u;
}
