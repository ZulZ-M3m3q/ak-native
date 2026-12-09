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

// Function: sub_0013BDE8
// Address: 0x13bde8 - 0x13be90
void sub_0013BDE8_0x13bde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BDE8_0x13bde8");
#endif

    switch (ctx->pc) {
        case 0x13be18u: goto label_13be18;
        case 0x13be28u: goto label_13be28;
        case 0x13be38u: goto label_13be38;
        case 0x13be48u: goto label_13be48;
        default: break;
    }

    ctx->pc = 0x13bde8u;

    // 0x13bde8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13bde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13bdec: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x13bdecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x13bdf0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13bdf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13bdf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13bdf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bdf8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13bdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13bdfc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x13bdfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x13be00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13be00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13be04: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x13be04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x13be08: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x13be08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x13be0c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x13be0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x13be10: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x13BE10u;
    SET_GPR_U32(ctx, 31, 0x13BE18u);
    ctx->pc = 0x13BE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BE10u;
    // 0x13be14: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x13BE10u, 0x13BE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE18u;
label_13be18:
    // 0x13be18: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x13be18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x13be1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13be1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13be20: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x13BE20u;
    SET_GPR_U32(ctx, 31, 0x13BE28u);
    ctx->pc = 0x13BE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BE20u;
    // 0x13be24: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x13BE20u, 0x13BE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE28u;
label_13be28:
    // 0x13be28: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x13be28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x13be2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13be2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13be30: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x13BE30u;
    SET_GPR_U32(ctx, 31, 0x13BE38u);
    ctx->pc = 0x13BE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BE30u;
    // 0x13be34: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x13BE30u, 0x13BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE38u;
label_13be38:
    // 0x13be38: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x13be38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x13be3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13be3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13be40: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x13BE40u;
    SET_GPR_U32(ctx, 31, 0x13BE48u);
    ctx->pc = 0x13BE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BE40u;
    // 0x13be44: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x13BE40u, 0x13BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BE48u;
label_13be48:
    // 0x13be48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13be48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x13be4c: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x13be4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x13be50: 0x25efa73c  addiu       $t7, $t7, -0x58C4
    ctx->pc = 0x13be50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944572));
    // 0x13be54: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x13be54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
    // 0x13be58: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x13be58u;
    { uint32_t bits = FAST_READ32(0x37A73Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13be5c: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x13be5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x13be60: 0xe6000050  swc1        $f0, 0x50($s0)
    ctx->pc = 0x13be60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    // 0x13be64: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x13be64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x13be68: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x13be68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x13be6c: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x13be6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x13be70: 0xe600004c  swc1        $f0, 0x4C($s0)
    ctx->pc = 0x13be70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x13be74: 0xe600005c  swc1        $f0, 0x5C($s0)
    ctx->pc = 0x13be74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
    // 0x13be78: 0xe6000058  swc1        $f0, 0x58($s0)
    ctx->pc = 0x13be78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x13be7c: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x13be7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x13be80: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13be80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13be84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13be84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13be88: 0x3e00008  jr          $ra
    ctx->pc = 0x13BE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BE88u;
        // 0x13be8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BE90u;
}
