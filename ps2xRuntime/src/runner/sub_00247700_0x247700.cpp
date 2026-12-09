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

// Function: sub_00247700
// Address: 0x247700 - 0x247768
void sub_00247700_0x247700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247700_0x247700");
#endif

    switch (ctx->pc) {
        case 0x247700u: goto label_247700;
        case 0x247704u: goto label_247704;
        case 0x247708u: goto label_247708;
        case 0x24770cu: goto label_24770c;
        case 0x247710u: goto label_247710;
        case 0x247714u: goto label_247714;
        case 0x247718u: goto label_247718;
        case 0x24771cu: goto label_24771c;
        case 0x247720u: goto label_247720;
        case 0x247724u: goto label_247724;
        case 0x247728u: goto label_247728;
        case 0x24772cu: goto label_24772c;
        case 0x247730u: goto label_247730;
        case 0x247734u: goto label_247734;
        case 0x247738u: goto label_247738;
        case 0x24773cu: goto label_24773c;
        case 0x247740u: goto label_247740;
        case 0x247744u: goto label_247744;
        case 0x247748u: goto label_247748;
        case 0x24774cu: goto label_24774c;
        case 0x247750u: goto label_247750;
        case 0x247754u: goto label_247754;
        case 0x247758u: goto label_247758;
        case 0x24775cu: goto label_24775c;
        case 0x247760u: goto label_247760;
        case 0x247764u: goto label_247764;
        default: break;
    }

    ctx->pc = 0x247700u;

label_247700:
    // 0x247700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_247704:
    // 0x247704: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247708:
    // 0x247708: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x247708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_24770c:
    // 0x24770c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24770cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247710:
    // 0x247710: 0xc08f07c  jal         func_23C1F0
label_247714:
    if (ctx->pc == 0x247714u) {
        ctx->pc = 0x247714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247710u;
        // 0x247714: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247718u;
        goto label_247718;
    }
    ctx->pc = 0x247710u;
    SET_GPR_U32(ctx, 31, 0x247718u);
    ctx->pc = 0x247714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247710u;
    // 0x247714: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247710u, 0x247718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247718u;
label_247718:
    // 0x247718: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247718u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_24771c:
    // 0x24771c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x24771cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_247720:
    // 0x247720: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_247724:
    // 0x247724: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x247724u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_247728:
    // 0x247728: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x247728u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_24772c:
    // 0x24772c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24772cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_247730:
    // 0x247730: 0x25efb4c0  addiu       $t7, $t7, -0x4B40
    ctx->pc = 0x247730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948032));
label_247734:
    // 0x247734: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x247734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_247738:
    // 0x247738: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x247738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_24773c:
    // 0x24773c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x24773cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_247740:
    // 0x247740: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x247740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_247744:
    // 0x247744: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x247744u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247748:
    // 0x247748: 0x1c0f809  jalr        $t6
label_24774c:
    if (ctx->pc == 0x24774Cu) {
        ctx->pc = 0x24774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247748u;
        // 0x24774c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247750u;
        goto label_247750;
    }
    ctx->pc = 0x247748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247750u);
        ctx->pc = 0x24774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247748u;
        // 0x24774c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247748u, 0x247750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247750u;
label_247750:
    // 0x247750: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x247750u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_247754:
    // 0x247754: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x247754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247758:
    // 0x247758: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247758u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24775c:
    // 0x24775c: 0x3e00008  jr          $ra
label_247760:
    if (ctx->pc == 0x247760u) {
        ctx->pc = 0x247760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24775Cu;
        // 0x247760: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247764u;
        goto label_247764;
    }
    ctx->pc = 0x24775Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24775Cu;
        // 0x247760: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24775Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247764u;
label_247764:
    // 0x247764: 0x0  nop
    ctx->pc = 0x247764u;
    // NOP
    ctx->pc = 0x247768u;
}
