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

// Function: sub_0014BF30
// Address: 0x14bf30 - 0x14c030
void sub_0014BF30_0x14bf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014BF30_0x14bf30");
#endif

    switch (ctx->pc) {
        case 0x14bf5cu: goto label_14bf5c;
        case 0x14bfc0u: goto label_14bfc0;
        case 0x14c004u: goto label_14c004;
        case 0x14c010u: goto label_14c010;
        case 0x14c024u: goto label_14c024;
        default: break;
    }

    ctx->pc = 0x14bf30u;

    // 0x14bf30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14bf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14bf34: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x14bf34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14bf38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14bf38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14bf3c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14bf3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14bf40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x14bf40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14bf44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14bf48: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14bf48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf4c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x14bf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x14bf50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14bf50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf54: 0xc059b40  jal         func_166D00
    ctx->pc = 0x14BF54u;
    SET_GPR_U32(ctx, 31, 0x14BF5Cu);
    ctx->pc = 0x14BF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BF54u;
    // 0x14bf58: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x14BF54u, 0x14BF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF5Cu;
label_14bf5c:
    // 0x14bf5c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14bf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14bf60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14bf60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf64: 0x24050760  addiu       $a1, $zero, 0x760
    ctx->pc = 0x14bf64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1888));
    // 0x14bf68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14bf68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf6c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x14BF6Cu;
    {
        const bool branch_taken_0x14bf6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BF6Cu;
        // 0x14bf70: 0x248408b0  addiu       $a0, $a0, 0x8B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bf6c) {
            ctx->pc = 0x14C024u;
            goto label_14c024;
        }
    }
    ctx->pc = 0x14BF74u;
    // 0x14bf74: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14bf74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14bf78: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x14bf78u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x14bf7c: 0x25efaad8  addiu       $t7, $t7, -0x5528
    ctx->pc = 0x14bf7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945496));
    // 0x14bf80: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x14bf80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x14bf84: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x14bf84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x14bf88: 0x3c0e0015  lui         $t6, 0x15
    ctx->pc = 0x14bf88u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21 << 16));
    // 0x14bf8c: 0x25cec110  addiu       $t6, $t6, -0x3EF0
    ctx->pc = 0x14bf8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294951184));
    // 0x14bf90: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x14bf90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    // 0x14bf94: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x14bf94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x14bf98: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x14bf98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x14bf9c: 0x25efc5a0  addiu       $t7, $t7, -0x3A60
    ctx->pc = 0x14bf9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294952352));
    // 0x14bfa0: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x14bfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x14bfa4: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x14bfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x14bfa8: 0xac400044  sw          $zero, 0x44($v0)
    ctx->pc = 0x14bfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 0));
    // 0x14bfac: 0xac400048  sw          $zero, 0x48($v0)
    ctx->pc = 0x14bfacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
    // 0x14bfb0: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x14bfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
    // 0x14bfb4: 0xac400050  sw          $zero, 0x50($v0)
    ctx->pc = 0x14bfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 0));
    // 0x14bfb8: 0xc059838  jal         func_1660E0
    ctx->pc = 0x14BFB8u;
    SET_GPR_U32(ctx, 31, 0x14BFC0u);
    ctx->pc = 0x14BFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BFB8u;
    // 0x14bfbc: 0xac400054  sw          $zero, 0x54($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x14BFB8u, 0x14BFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BFC0u;
label_14bfc0:
    // 0x14bfc0: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x14bfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x14bfc4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14bfc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14bfc8: 0x25efaae0  addiu       $t7, $t7, -0x5520
    ctx->pc = 0x14bfc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945504));
    // 0x14bfcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14bfccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bfd0: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x14bfd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14bfd4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14bfd4u;
    { uint32_t bits = FAST_READ32(0x37AAE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14bfd8: 0xe5c00038  swc1        $f0, 0x38($t6)
    ctx->pc = 0x14bfd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 56), bits); }
    // 0x14bfdc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x14bfdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14bfe0: 0xae0f0060  sw          $t7, 0x60($s0)
    ctx->pc = 0x14bfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 15));
    // 0x14bfe4: 0xa200005c  sb          $zero, 0x5C($s0)
    ctx->pc = 0x14bfe4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x14bfe8: 0xa200005e  sb          $zero, 0x5E($s0)
    ctx->pc = 0x14bfe8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 94), (uint8_t)GPR_U32(ctx, 0));
    // 0x14bfec: 0xa200005d  sb          $zero, 0x5D($s0)
    ctx->pc = 0x14bfecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 93), (uint8_t)GPR_U32(ctx, 0));
    // 0x14bff0: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x14bff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x14bff4: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x14bff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
    // 0x14bff8: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x14bff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
    // 0x14bffc: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x14BFFCu;
    SET_GPR_U32(ctx, 31, 0x14C004u);
    ctx->pc = 0x14C000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BFFCu;
    // 0x14c000: 0xae000070  sw          $zero, 0x70($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x14BFFCu, 0x14C004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C004u;
label_14c004:
    // 0x14c004: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x14c004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    // 0x14c008: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x14c008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x14c00c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x14c00cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14c010:
    // 0x14c010: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14c010u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c014: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14c014u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14c018: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14c018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c01c: 0x3e00008  jr          $ra
    ctx->pc = 0x14C01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C01Cu;
        // 0x14c020: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C024u;
label_14c024:
    // 0x14c024: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x14C024u;
    {
        const bool branch_taken_0x14c024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C024u;
        // 0x14c028: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c024) {
            ctx->pc = 0x14C010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c010;
        }
    }
    ctx->pc = 0x14C02Cu;
    // 0x14c02c: 0x0  nop
    ctx->pc = 0x14c02cu;
    // NOP
    ctx->pc = 0x14c030u;
}
