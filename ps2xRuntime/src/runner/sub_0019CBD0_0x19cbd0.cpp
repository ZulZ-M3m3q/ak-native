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

// Function: sub_0019CBD0
// Address: 0x19cbd0 - 0x19cc48
void sub_0019CBD0_0x19cbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CBD0_0x19cbd0");
#endif

    switch (ctx->pc) {
        case 0x19cbd0u: goto label_19cbd0;
        case 0x19cbd4u: goto label_19cbd4;
        case 0x19cbd8u: goto label_19cbd8;
        case 0x19cbdcu: goto label_19cbdc;
        case 0x19cbe0u: goto label_19cbe0;
        case 0x19cbe4u: goto label_19cbe4;
        case 0x19cbe8u: goto label_19cbe8;
        case 0x19cbecu: goto label_19cbec;
        case 0x19cbf0u: goto label_19cbf0;
        case 0x19cbf4u: goto label_19cbf4;
        case 0x19cbf8u: goto label_19cbf8;
        case 0x19cbfcu: goto label_19cbfc;
        case 0x19cc00u: goto label_19cc00;
        case 0x19cc04u: goto label_19cc04;
        case 0x19cc08u: goto label_19cc08;
        case 0x19cc0cu: goto label_19cc0c;
        case 0x19cc10u: goto label_19cc10;
        case 0x19cc14u: goto label_19cc14;
        case 0x19cc18u: goto label_19cc18;
        case 0x19cc1cu: goto label_19cc1c;
        case 0x19cc20u: goto label_19cc20;
        case 0x19cc24u: goto label_19cc24;
        case 0x19cc28u: goto label_19cc28;
        case 0x19cc2cu: goto label_19cc2c;
        case 0x19cc30u: goto label_19cc30;
        case 0x19cc34u: goto label_19cc34;
        case 0x19cc38u: goto label_19cc38;
        case 0x19cc3cu: goto label_19cc3c;
        case 0x19cc40u: goto label_19cc40;
        case 0x19cc44u: goto label_19cc44;
        default: break;
    }

    ctx->pc = 0x19cbd0u;

label_19cbd0:
    // 0x19cbd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19cbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19cbd4:
    // 0x19cbd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19cbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19cbd8:
    // 0x19cbd8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x19cbd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_19cbdc:
    // 0x19cbdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19cbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19cbe0:
    // 0x19cbe0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x19cbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_19cbe4:
    // 0x19cbe4: 0xe60c0008  swc1        $f12, 0x8($s0)
    ctx->pc = 0x19cbe4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_19cbe8:
    // 0x19cbe8: 0xe60d000c  swc1        $f13, 0xC($s0)
    ctx->pc = 0x19cbe8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_19cbec:
    // 0x19cbec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19cbecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19cbf0:
    // 0x19cbf0: 0xc068724  jal         func_1A1C90
label_19cbf4:
    if (ctx->pc == 0x19CBF4u) {
        ctx->pc = 0x19CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CBF0u;
        // 0x19cbf4: 0xe60e0010  swc1        $f14, 0x10($s0) (Delay Slot)
        { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CBF8u;
        goto label_19cbf8;
    }
    ctx->pc = 0x19CBF0u;
    SET_GPR_U32(ctx, 31, 0x19CBF8u);
    ctx->pc = 0x19CBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CBF0u;
    // 0x19cbf4: 0xe60e0010  swc1        $f14, 0x10($s0) (Delay Slot)
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C90u, 0x19CBF0u, 0x19CBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBF8u;
label_19cbf8:
    // 0x19cbf8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19cbf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19cbfc:
    // 0x19cbfc: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_19cc00:
    if (ctx->pc == 0x19CC00u) {
        ctx->pc = 0x19CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CBFCu;
        // 0x19cc00: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CC04u;
        goto label_19cc04;
    }
    ctx->pc = 0x19CBFCu;
    {
        const bool branch_taken_0x19cbfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CBFCu;
        // 0x19cc00: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cbfc) {
            ctx->pc = 0x19CC38u;
            goto label_19cc38;
        }
    }
    ctx->pc = 0x19CC04u;
label_19cc04:
    // 0x19cc04: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x19cc04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19cc08:
    // 0x19cc08: 0x25ef31a0  addiu       $t7, $t7, 0x31A0
    ctx->pc = 0x19cc08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12704));
label_19cc0c:
    // 0x19cc0c: 0xc60e0010  lwc1        $f14, 0x10($s0)
    ctx->pc = 0x19cc0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_19cc10:
    // 0x19cc10: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x19cc10u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_19cc14:
    // 0x19cc14: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x19cc14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19cc18:
    // 0x19cc18: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x19cc18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_19cc1c:
    // 0x19cc1c: 0xc60d000c  lwc1        $f13, 0xC($s0)
    ctx->pc = 0x19cc1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_19cc20:
    // 0x19cc20: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x19cc20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_19cc24:
    // 0x19cc24: 0x8de40024  lw          $a0, 0x24($t7)
    ctx->pc = 0x19cc24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_19cc28:
    // 0x19cc28: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x19cc28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19cc2c:
    // 0x19cc2c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x19cc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_19cc30:
    // 0x19cc30: 0x1e0f809  jalr        $t7
label_19cc34:
    if (ctx->pc == 0x19CC34u) {
        ctx->pc = 0x19CC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC30u;
        // 0x19cc34: 0x8e050054  lw          $a1, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CC38u;
        goto label_19cc38;
    }
    ctx->pc = 0x19CC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19CC38u);
        ctx->pc = 0x19CC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC30u;
        // 0x19cc34: 0x8e050054  lw          $a1, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CC30u, 0x19CC38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19CC38u;
label_19cc38:
    // 0x19cc38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19cc38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19cc3c:
    // 0x19cc3c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x19cc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19cc40:
    // 0x19cc40: 0x3e00008  jr          $ra
label_19cc44:
    if (ctx->pc == 0x19CC44u) {
        ctx->pc = 0x19CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC40u;
        // 0x19cc44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CC48u;
        goto label_fallthrough_0x19cc40;
    }
    ctx->pc = 0x19CC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC40u;
        // 0x19cc44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19cc40:
    ctx->pc = 0x19CC48u;
}
