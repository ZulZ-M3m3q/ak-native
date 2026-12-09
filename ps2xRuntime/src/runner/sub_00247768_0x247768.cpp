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

// Function: sub_00247768
// Address: 0x247768 - 0x2477d0
void sub_00247768_0x247768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247768_0x247768");
#endif

    switch (ctx->pc) {
        case 0x247768u: goto label_247768;
        case 0x24776cu: goto label_24776c;
        case 0x247770u: goto label_247770;
        case 0x247774u: goto label_247774;
        case 0x247778u: goto label_247778;
        case 0x24777cu: goto label_24777c;
        case 0x247780u: goto label_247780;
        case 0x247784u: goto label_247784;
        case 0x247788u: goto label_247788;
        case 0x24778cu: goto label_24778c;
        case 0x247790u: goto label_247790;
        case 0x247794u: goto label_247794;
        case 0x247798u: goto label_247798;
        case 0x24779cu: goto label_24779c;
        case 0x2477a0u: goto label_2477a0;
        case 0x2477a4u: goto label_2477a4;
        case 0x2477a8u: goto label_2477a8;
        case 0x2477acu: goto label_2477ac;
        case 0x2477b0u: goto label_2477b0;
        case 0x2477b4u: goto label_2477b4;
        case 0x2477b8u: goto label_2477b8;
        case 0x2477bcu: goto label_2477bc;
        case 0x2477c0u: goto label_2477c0;
        case 0x2477c4u: goto label_2477c4;
        case 0x2477c8u: goto label_2477c8;
        case 0x2477ccu: goto label_2477cc;
        default: break;
    }

    ctx->pc = 0x247768u;

label_247768:
    // 0x247768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24776c:
    // 0x24776c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24776cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247770:
    // 0x247770: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x247770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_247774:
    // 0x247774: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x247774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247778:
    // 0x247778: 0xc08f07c  jal         func_23C1F0
label_24777c:
    if (ctx->pc == 0x24777Cu) {
        ctx->pc = 0x24777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247778u;
        // 0x24777c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247780u;
        goto label_247780;
    }
    ctx->pc = 0x247778u;
    SET_GPR_U32(ctx, 31, 0x247780u);
    ctx->pc = 0x24777Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247778u;
    // 0x24777c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247778u, 0x247780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247780u;
label_247780:
    // 0x247780: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247780u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247784:
    // 0x247784: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x247784u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_247788:
    // 0x247788: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_24778c:
    // 0x24778c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x24778cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_247790:
    // 0x247790: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x247790u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_247794:
    // 0x247794: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x247794u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_247798:
    // 0x247798: 0x25efb4c4  addiu       $t7, $t7, -0x4B3C
    ctx->pc = 0x247798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948036));
label_24779c:
    // 0x24779c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x24779cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2477a0:
    // 0x2477a0: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x2477a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_2477a4:
    // 0x2477a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2477a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2477a8:
    // 0x2477a8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x2477a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2477ac:
    // 0x2477ac: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2477acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2477b0:
    // 0x2477b0: 0x1c0f809  jalr        $t6
label_2477b4:
    if (ctx->pc == 0x2477B4u) {
        ctx->pc = 0x2477B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2477B0u;
        // 0x2477b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2477B8u;
        goto label_2477b8;
    }
    ctx->pc = 0x2477B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2477B8u);
        ctx->pc = 0x2477B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2477B0u;
        // 0x2477b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2477B0u, 0x2477B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2477B8u;
label_2477b8:
    // 0x2477b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2477b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2477bc:
    // 0x2477bc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2477bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2477c0:
    // 0x2477c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2477c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2477c4:
    // 0x2477c4: 0x3e00008  jr          $ra
label_2477c8:
    if (ctx->pc == 0x2477C8u) {
        ctx->pc = 0x2477C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2477C4u;
        // 0x2477c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2477CCu;
        goto label_2477cc;
    }
    ctx->pc = 0x2477C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2477C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2477C4u;
        // 0x2477c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2477C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2477CCu;
label_2477cc:
    // 0x2477cc: 0x0  nop
    ctx->pc = 0x2477ccu;
    // NOP
    ctx->pc = 0x2477d0u;
}
