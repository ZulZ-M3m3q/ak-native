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

// Function: sub_0019CCA0
// Address: 0x19cca0 - 0x19cd30
void sub_0019CCA0_0x19cca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CCA0_0x19cca0");
#endif

    switch (ctx->pc) {
        case 0x19cca0u: goto label_19cca0;
        case 0x19cca4u: goto label_19cca4;
        case 0x19cca8u: goto label_19cca8;
        case 0x19ccacu: goto label_19ccac;
        case 0x19ccb0u: goto label_19ccb0;
        case 0x19ccb4u: goto label_19ccb4;
        case 0x19ccb8u: goto label_19ccb8;
        case 0x19ccbcu: goto label_19ccbc;
        case 0x19ccc0u: goto label_19ccc0;
        case 0x19ccc4u: goto label_19ccc4;
        case 0x19ccc8u: goto label_19ccc8;
        case 0x19ccccu: goto label_19cccc;
        case 0x19ccd0u: goto label_19ccd0;
        case 0x19ccd4u: goto label_19ccd4;
        case 0x19ccd8u: goto label_19ccd8;
        case 0x19ccdcu: goto label_19ccdc;
        case 0x19cce0u: goto label_19cce0;
        case 0x19cce4u: goto label_19cce4;
        case 0x19cce8u: goto label_19cce8;
        case 0x19ccecu: goto label_19ccec;
        case 0x19ccf0u: goto label_19ccf0;
        case 0x19ccf4u: goto label_19ccf4;
        case 0x19ccf8u: goto label_19ccf8;
        case 0x19ccfcu: goto label_19ccfc;
        case 0x19cd00u: goto label_19cd00;
        case 0x19cd04u: goto label_19cd04;
        case 0x19cd08u: goto label_19cd08;
        case 0x19cd0cu: goto label_19cd0c;
        case 0x19cd10u: goto label_19cd10;
        case 0x19cd14u: goto label_19cd14;
        case 0x19cd18u: goto label_19cd18;
        case 0x19cd1cu: goto label_19cd1c;
        case 0x19cd20u: goto label_19cd20;
        case 0x19cd24u: goto label_19cd24;
        case 0x19cd28u: goto label_19cd28;
        case 0x19cd2cu: goto label_19cd2c;
        default: break;
    }

    ctx->pc = 0x19cca0u;

label_19cca0:
    // 0x19cca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19cca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19cca4:
    // 0x19cca4: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x19cca4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_19cca8:
    // 0x19cca8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19cca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19ccac:
    // 0x19ccac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19ccacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_19ccb0:
    // 0x19ccb0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x19ccb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_19ccb4:
    // 0x19ccb4: 0x25efb868  addiu       $t7, $t7, -0x4798
    ctx->pc = 0x19ccb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948968));
label_19ccb8:
    // 0x19ccb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19ccb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19ccbc:
    // 0x19ccbc: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x19ccbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_19ccc0:
    // 0x19ccc0: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x19ccc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19ccc4:
    // 0x19ccc4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x19ccc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_19ccc8:
    // 0x19ccc8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19ccc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19cccc:
    // 0x19cccc: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x19ccccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_19ccd0:
    // 0x19ccd0: 0xe60d0024  swc1        $f13, 0x24($s0)
    ctx->pc = 0x19ccd0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_19ccd4:
    // 0x19ccd4: 0xc068ac0  jal         func_1A2B00
label_19ccd8:
    if (ctx->pc == 0x19CCD8u) {
        ctx->pc = 0x19CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CCD4u;
        // 0x19ccd8: 0xe60e0028  swc1        $f14, 0x28($s0) (Delay Slot)
        { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CCDCu;
        goto label_19ccdc;
    }
    ctx->pc = 0x19CCD4u;
    SET_GPR_U32(ctx, 31, 0x19CCDCu);
    ctx->pc = 0x19CCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CCD4u;
    // 0x19ccd8: 0xe60e0028  swc1        $f14, 0x28($s0) (Delay Slot)
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2B00u, 0x19CCD4u, 0x19CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CCDCu;
label_19ccdc:
    // 0x19ccdc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19ccdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19cce0:
    // 0x19cce0: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_19cce4:
    if (ctx->pc == 0x19CCE4u) {
        ctx->pc = 0x19CCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CCE0u;
        // 0x19cce4: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CCE8u;
        goto label_19cce8;
    }
    ctx->pc = 0x19CCE0u;
    {
        const bool branch_taken_0x19cce0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CCE0u;
        // 0x19cce4: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cce0) {
            ctx->pc = 0x19CD1Cu;
            goto label_19cd1c;
        }
    }
    ctx->pc = 0x19CCE8u;
label_19cce8:
    // 0x19cce8: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x19cce8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19ccec:
    // 0x19ccec: 0x25ef31a0  addiu       $t7, $t7, 0x31A0
    ctx->pc = 0x19ccecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12704));
label_19ccf0:
    // 0x19ccf0: 0xc60e0028  lwc1        $f14, 0x28($s0)
    ctx->pc = 0x19ccf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_19ccf4:
    // 0x19ccf4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x19ccf4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_19ccf8:
    // 0x19ccf8: 0xc60c0020  lwc1        $f12, 0x20($s0)
    ctx->pc = 0x19ccf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19ccfc:
    // 0x19ccfc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x19ccfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_19cd00:
    // 0x19cd00: 0xc60d0024  lwc1        $f13, 0x24($s0)
    ctx->pc = 0x19cd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_19cd04:
    // 0x19cd04: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x19cd04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_19cd08:
    // 0x19cd08: 0x8de40024  lw          $a0, 0x24($t7)
    ctx->pc = 0x19cd08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_19cd0c:
    // 0x19cd0c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x19cd0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19cd10:
    // 0x19cd10: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x19cd10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_19cd14:
    // 0x19cd14: 0x1e0f809  jalr        $t7
label_19cd18:
    if (ctx->pc == 0x19CD18u) {
        ctx->pc = 0x19CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD14u;
        // 0x19cd18: 0x8e050054  lw          $a1, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CD1Cu;
        goto label_19cd1c;
    }
    ctx->pc = 0x19CD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19CD1Cu);
        ctx->pc = 0x19CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD14u;
        // 0x19cd18: 0x8e050054  lw          $a1, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CD14u, 0x19CD1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19CD1Cu;
label_19cd1c:
    // 0x19cd1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19cd1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19cd20:
    // 0x19cd20: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x19cd20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19cd24:
    // 0x19cd24: 0x3e00008  jr          $ra
label_19cd28:
    if (ctx->pc == 0x19CD28u) {
        ctx->pc = 0x19CD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD24u;
        // 0x19cd28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CD2Cu;
        goto label_19cd2c;
    }
    ctx->pc = 0x19CD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD24u;
        // 0x19cd28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CD2Cu;
label_19cd2c:
    // 0x19cd2c: 0x0  nop
    ctx->pc = 0x19cd2cu;
    // NOP
    ctx->pc = 0x19cd30u;
}
