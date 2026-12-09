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

// Function: sub_00247838
// Address: 0x247838 - 0x2478a0
void sub_00247838_0x247838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247838_0x247838");
#endif

    switch (ctx->pc) {
        case 0x247838u: goto label_247838;
        case 0x24783cu: goto label_24783c;
        case 0x247840u: goto label_247840;
        case 0x247844u: goto label_247844;
        case 0x247848u: goto label_247848;
        case 0x24784cu: goto label_24784c;
        case 0x247850u: goto label_247850;
        case 0x247854u: goto label_247854;
        case 0x247858u: goto label_247858;
        case 0x24785cu: goto label_24785c;
        case 0x247860u: goto label_247860;
        case 0x247864u: goto label_247864;
        case 0x247868u: goto label_247868;
        case 0x24786cu: goto label_24786c;
        case 0x247870u: goto label_247870;
        case 0x247874u: goto label_247874;
        case 0x247878u: goto label_247878;
        case 0x24787cu: goto label_24787c;
        case 0x247880u: goto label_247880;
        case 0x247884u: goto label_247884;
        case 0x247888u: goto label_247888;
        case 0x24788cu: goto label_24788c;
        case 0x247890u: goto label_247890;
        case 0x247894u: goto label_247894;
        case 0x247898u: goto label_247898;
        case 0x24789cu: goto label_24789c;
        default: break;
    }

    ctx->pc = 0x247838u;

label_247838:
    // 0x247838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24783c:
    // 0x24783c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24783cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247840:
    // 0x247840: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x247840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_247844:
    // 0x247844: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x247844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247848:
    // 0x247848: 0xc08f07c  jal         func_23C1F0
label_24784c:
    if (ctx->pc == 0x24784Cu) {
        ctx->pc = 0x24784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247848u;
        // 0x24784c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247850u;
        goto label_247850;
    }
    ctx->pc = 0x247848u;
    SET_GPR_U32(ctx, 31, 0x247850u);
    ctx->pc = 0x24784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247848u;
    // 0x24784c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247848u, 0x247850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247850u;
label_247850:
    // 0x247850: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247850u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247854:
    // 0x247854: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x247854u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_247858:
    // 0x247858: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_24785c:
    // 0x24785c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x24785cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_247860:
    // 0x247860: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x247860u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_247864:
    // 0x247864: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x247864u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_247868:
    // 0x247868: 0x25efb4cc  addiu       $t7, $t7, -0x4B34
    ctx->pc = 0x247868u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948044));
label_24786c:
    // 0x24786c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x24786cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_247870:
    // 0x247870: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x247870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_247874:
    // 0x247874: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x247874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_247878:
    // 0x247878: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x247878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24787c:
    // 0x24787c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x24787cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247880:
    // 0x247880: 0x1c0f809  jalr        $t6
label_247884:
    if (ctx->pc == 0x247884u) {
        ctx->pc = 0x247884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247880u;
        // 0x247884: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247888u;
        goto label_247888;
    }
    ctx->pc = 0x247880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247888u);
        ctx->pc = 0x247884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247880u;
        // 0x247884: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247880u, 0x247888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247888u;
label_247888:
    // 0x247888: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x247888u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24788c:
    // 0x24788c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24788cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247890:
    // 0x247890: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247890u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247894:
    // 0x247894: 0x3e00008  jr          $ra
label_247898:
    if (ctx->pc == 0x247898u) {
        ctx->pc = 0x247898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247894u;
        // 0x247898: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24789Cu;
        goto label_24789c;
    }
    ctx->pc = 0x247894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247894u;
        // 0x247898: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24789Cu;
label_24789c:
    // 0x24789c: 0x0  nop
    ctx->pc = 0x24789cu;
    // NOP
    ctx->pc = 0x2478a0u;
}
