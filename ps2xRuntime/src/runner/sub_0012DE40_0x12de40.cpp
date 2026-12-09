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

// Function: sub_0012DE40
// Address: 0x12de40 - 0x12df40
void sub_0012DE40_0x12de40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DE40_0x12de40");
#endif

    switch (ctx->pc) {
        case 0x12de58u: goto label_12de58;
        case 0x12de64u: goto label_12de64;
        case 0x12de78u: goto label_12de78;
        case 0x12deb4u: goto label_12deb4;
        case 0x12dec8u: goto label_12dec8;
        case 0x12df04u: goto label_12df04;
        default: break;
    }

    ctx->pc = 0x12de40u;

    // 0x12de40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12de40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12de44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12de44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12de48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12de48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12de4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12de4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12de50: 0xc0501ca  jal         func_140728
    ctx->pc = 0x12DE50u;
    SET_GPR_U32(ctx, 31, 0x12DE58u);
    ctx->pc = 0x12DE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DE50u;
    // 0x12de54: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140728u, 0x12DE50u, 0x12DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DE58u;
label_12de58:
    // 0x12de58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12de58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12de5c: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12DE5Cu;
    SET_GPR_U32(ctx, 31, 0x12DE64u);
    ctx->pc = 0x12DE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DE5Cu;
    // 0x12de60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12DE5Cu, 0x12DE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DE64u;
label_12de64:
    // 0x12de64: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x12DE64u;
    {
        const bool branch_taken_0x12de64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DE64u;
        // 0x12de68: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12de64) {
            ctx->pc = 0x12DF28u;
            goto label_12df28;
        }
    }
    ctx->pc = 0x12DE6Cu;
    // 0x12de6c: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x12de6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x12de70: 0xc068484  jal         func_1A1210
    ctx->pc = 0x12DE70u;
    SET_GPR_U32(ctx, 31, 0x12DE78u);
    ctx->pc = 0x12DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DE70u;
    // 0x12de74: 0x248420d0  addiu       $a0, $a0, 0x20D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1210u, 0x12DE70u, 0x12DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DE78u;
label_12de78:
    // 0x12de78: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12de78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12de7c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x12de7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12de80: 0x25efa3d0  addiu       $t7, $t7, -0x5C30
    ctx->pc = 0x12de80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943696));
    // 0x12de84: 0xc5ed0000  lwc1        $f13, 0x0($t7)
    ctx->pc = 0x12de84u;
    { uint32_t bits = FAST_READ32(0x37A3D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x12de88: 0x460063c6  mov.s       $f15, $f12
    ctx->pc = 0x12de88u;
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
    // 0x12de8c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12de8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12de90: 0x25efa3d4  addiu       $t7, $t7, -0x5C2C
    ctx->pc = 0x12de90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943700));
    // 0x12de94: 0xc5ee0000  lwc1        $f14, 0x0($t7)
    ctx->pc = 0x12de94u;
    { uint32_t bits = FAST_READ32(0x37A3D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x12de98: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12de98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12de9c: 0x25efa3d8  addiu       $t7, $t7, -0x5C28
    ctx->pc = 0x12de9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943704));
    // 0x12dea0: 0xc5f00000  lwc1        $f16, 0x0($t7)
    ctx->pc = 0x12dea0u;
    { uint32_t bits = FAST_READ32(0x37A3D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x12dea4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12dea4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12dea8: 0x25efa3dc  addiu       $t7, $t7, -0x5C24
    ctx->pc = 0x12dea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943708));
    // 0x12deac: 0xc067a0e  jal         func_19E838
    ctx->pc = 0x12DEACu;
    SET_GPR_U32(ctx, 31, 0x12DEB4u);
    ctx->pc = 0x12DEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DEACu;
    // 0x12deb0: 0xc5f10000  lwc1        $f17, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E838u, 0x12DEACu, 0x12DEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DEB4u;
label_12deb4:
    // 0x12deb4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x12deb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x12deb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12deb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12debc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x12debcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12dec0: 0xc059b40  jal         func_166D00
    ctx->pc = 0x12DEC0u;
    SET_GPR_U32(ctx, 31, 0x12DEC8u);
    ctx->pc = 0x12DEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DEC0u;
    // 0x12dec4: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x12DEC0u, 0x12DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DEC8u;
label_12dec8:
    // 0x12dec8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12dec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12decc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x12DECCu;
    {
        const bool branch_taken_0x12decc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DECCu;
        // 0x12ded0: 0x24050114  addiu       $a1, $zero, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12decc) {
            ctx->pc = 0x12DF28u;
            goto label_12df28;
        }
    }
    ctx->pc = 0x12DED4u;
    // 0x12ded4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x12ded4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x12ded8: 0x3c0e0013  lui         $t6, 0x13
    ctx->pc = 0x12ded8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)19 << 16));
    // 0x12dedc: 0x25efb1d0  addiu       $t7, $t7, -0x4E30
    ctx->pc = 0x12dedcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947280));
    // 0x12dee0: 0x25cede00  addiu       $t6, $t6, -0x2200
    ctx->pc = 0x12dee0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294958592));
    // 0x12dee4: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x12dee4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x12dee8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12dee8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12deec: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x12deecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x12def0: 0x2484b1e0  addiu       $a0, $a0, -0x4E20
    ctx->pc = 0x12def0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947296));
    // 0x12def4: 0x3c0f0013  lui         $t7, 0x13
    ctx->pc = 0x12def4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)19 << 16));
    // 0x12def8: 0x25efddb0  addiu       $t7, $t7, -0x2250
    ctx->pc = 0x12def8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294958512));
    // 0x12defc: 0xc059830  jal         func_1660C0
    ctx->pc = 0x12DEFCu;
    SET_GPR_U32(ctx, 31, 0x12DF04u);
    ctx->pc = 0x12DF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DEFCu;
    // 0x12df00: 0xac4f001c  sw          $t7, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x12DEFCu, 0x12DF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DF04u;
label_12df04:
    // 0x12df04: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x12df04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x12df08: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x12df08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12df0c: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x12df0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x12df10: 0xadf10004  sw          $s1, 0x4($t7)
    ctx->pc = 0x12df10u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 17));
    // 0x12df14: 0xa1e00011  sb          $zero, 0x11($t7)
    ctx->pc = 0x12df14u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x12df18: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x12df18u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x12df1c: 0xa1e00010  sb          $zero, 0x10($t7)
    ctx->pc = 0x12df1cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x12df20: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x12df20u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x12df24: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x12df24u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
label_12df28:
    // 0x12df28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12df28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12df2c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12df2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12df30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12df30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12df34: 0x3e00008  jr          $ra
    ctx->pc = 0x12DF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DF34u;
        // 0x12df38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12DF3Cu;
    // 0x12df3c: 0x0  nop
    ctx->pc = 0x12df3cu;
    // NOP
    ctx->pc = 0x12df40u;
}
