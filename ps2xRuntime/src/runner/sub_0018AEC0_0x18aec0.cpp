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

// Function: sub_0018AEC0
// Address: 0x18aec0 - 0x18b090
void sub_0018AEC0_0x18aec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AEC0_0x18aec0");
#endif

    switch (ctx->pc) {
        case 0x18aee4u: goto label_18aee4;
        case 0x18aef8u: goto label_18aef8;
        case 0x18af08u: goto label_18af08;
        case 0x18af18u: goto label_18af18;
        case 0x18af54u: goto label_18af54;
        case 0x18af68u: goto label_18af68;
        case 0x18afa8u: goto label_18afa8;
        case 0x18afc0u: goto label_18afc0;
        case 0x18aff4u: goto label_18aff4;
        case 0x18b00cu: goto label_18b00c;
        case 0x18b024u: goto label_18b024;
        case 0x18b064u: goto label_18b064;
        case 0x18b070u: goto label_18b070;
        case 0x18b080u: goto label_18b080;
        default: break;
    }

    ctx->pc = 0x18aec0u;

    // 0x18aec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18aec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18aec4: 0xa0851005  sb          $a1, 0x1005($a0)
    ctx->pc = 0x18aec4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4101), (uint8_t)GPR_U32(ctx, 5));
    // 0x18aec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18aec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18aecc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x18aeccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18aed0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18aed0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18aed4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18aed4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18aed8: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x18aed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18aedc: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18AEDCu;
    SET_GPR_U32(ctx, 31, 0x18AEE4u);
    ctx->pc = 0x18AEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AEDCu;
    // 0x18aee0: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18AEDCu, 0x18AEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AEE4u;
label_18aee4:
    // 0x18aee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18aee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18aee8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18aee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18aeec: 0x3e00008  jr          $ra
    ctx->pc = 0x18AEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AEECu;
        // 0x18aef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AEF4u;
    // 0x18aef4: 0x0  nop
    ctx->pc = 0x18aef4u;
    // NOP
label_18aef8:
    // 0x18aef8: 0xac851154  sw          $a1, 0x1154($a0)
    ctx->pc = 0x18aef8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4436), GPR_U32(ctx, 5));
    // 0x18aefc: 0x3e00008  jr          $ra
    ctx->pc = 0x18AEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AEFCu;
        // 0x18af00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AF04u;
    // 0x18af04: 0x0  nop
    ctx->pc = 0x18af04u;
    // NOP
label_18af08:
    // 0x18af08: 0x84821170  lh          $v0, 0x1170($a0)
    ctx->pc = 0x18af08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4464)));
    // 0x18af0c: 0x3e00008  jr          $ra
    ctx->pc = 0x18AF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AF0Cu;
        // 0x18af10: 0xa4851170  sh          $a1, 0x1170($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4464), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AF14u;
    // 0x18af14: 0x0  nop
    ctx->pc = 0x18af14u;
    // NOP
label_18af18:
    // 0x18af18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18af18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18af1c: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x18af1cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18af20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18af20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18af24: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x18af24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18af28: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18af28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18af2c: 0x8c90116c  lw          $s0, 0x116C($a0)
    ctx->pc = 0x18af2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4460)));
    // 0x18af30: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x18af30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x18af34: 0xadc5116c  sw          $a1, 0x116C($t6)
    ctx->pc = 0x18af34u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4460), GPR_U32(ctx, 5));
    // 0x18af38: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x18af38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18af3c: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x18AF3Cu;
    {
        const bool branch_taken_0x18af3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18AF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AF3Cu;
        // 0x18af40: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18af3c) {
            ctx->pc = 0x18AF54u;
            goto label_18af54;
        }
    }
    ctx->pc = 0x18AF44u;
    // 0x18af44: 0x8dc50004  lw          $a1, 0x4($t6)
    ctx->pc = 0x18af44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x18af48: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18af48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18af4c: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18AF4Cu;
    SET_GPR_U32(ctx, 31, 0x18AF54u);
    ctx->pc = 0x18AF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AF4Cu;
    // 0x18af50: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18AF4Cu, 0x18AF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AF54u;
label_18af54:
    // 0x18af54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18af54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18af58: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18af58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18af5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18af5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18af60: 0x3e00008  jr          $ra
    ctx->pc = 0x18AF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AF60u;
        // 0x18af64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AF68u;
label_18af68:
    // 0x18af68: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x18af68u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18af6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18af6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18af70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18af70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18af74: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18af74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18af78: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18af78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18af7c: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x18af7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x18af80: 0x25efb754  addiu       $t7, $t7, -0x48AC
    ctx->pc = 0x18af80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948692));
    // 0x18af84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18af84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18af88: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18af88u;
    { uint32_t bits = FAST_READ32(0x37B754u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18af8c: 0x0  nop
    ctx->pc = 0x18af8cu;
    // NOP
    // 0x18af90: 0x0  nop
    ctx->pc = 0x18af90u;
    // NOP
    // 0x18af94: 0x46006b43  div.s       $f13, $f13, $f0
    ctx->pc = 0x18af94u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[13], ctx->f[0]); }
    // 0x18af98: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18af98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18af9c: 0x25efb758  addiu       $t7, $t7, -0x48A8
    ctx->pc = 0x18af9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948696));
    // 0x18afa0: 0xc07cc62  jal         func_1F3188
    ctx->pc = 0x18AFA0u;
    SET_GPR_U32(ctx, 31, 0x18AFA8u);
    ctx->pc = 0x18AFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AFA0u;
    // 0x18afa4: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3188u, 0x18AFA0u, 0x18AFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AFA8u;
label_18afa8:
    // 0x18afa8: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x18afa8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x18afac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18afacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18afb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18afb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18afb4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18afb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18afb8: 0x8062bf0  j           func_18AFC0
    ctx->pc = 0x18AFB8u;
    ctx->pc = 0x18AFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AFB8u;
    // 0x18afbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AFC0u;
    goto label_18afc0;
    ctx->pc = 0x18AFC0u;
label_18afc0:
    // 0x18afc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18afc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18afc4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18afc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18afc8: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x18afc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x18afcc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18afccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18afd0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18afd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18afd4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18afd4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18afd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18afd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18afdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18afdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18afe0: 0x8c8e1168  lw          $t6, 0x1168($a0)
    ctx->pc = 0x18afe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4456)));
    // 0x18afe4: 0x15cf0009  bne         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x18AFE4u;
    {
        const bool branch_taken_0x18afe4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x18AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AFE4u;
        // 0x18afe8: 0xe8300  sll         $s0, $t6, 12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 14), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18afe4) {
            ctx->pc = 0x18B00Cu;
            goto label_18b00c;
        }
    }
    ctx->pc = 0x18AFECu;
    // 0x18afec: 0xe62c1184  swc1        $f12, 0x1184($s1)
    ctx->pc = 0x18afecu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4484), bits); }
    // 0x18aff0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18aff0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18aff4:
    // 0x18aff4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18aff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18aff8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18aff8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18affc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18affcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b000: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x18b000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18b004: 0x3e00008  jr          $ra
    ctx->pc = 0x18B004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B004u;
        // 0x18b008: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B00Cu;
label_18b00c:
    // 0x18b00c: 0x340fbb80  ori         $t7, $zero, 0xBB80
    ctx->pc = 0x18b00cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
    // 0x18b010: 0x20f001a  div         $zero, $s0, $t7
    ctx->pc = 0x18b010u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18b014: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18B014u;
    {
        const bool branch_taken_0x18b014 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b014) {
            ctx->pc = 0x18B018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B014u;
            // 0x18b018: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B01Cu;
            goto label_18b01c;
        }
    }
    ctx->pc = 0x18B01Cu;
label_18b01c:
    // 0x18b01c: 0xc0622a6  jal         func_188A98
    ctx->pc = 0x18B01Cu;
    SET_GPR_U32(ctx, 31, 0x18B024u);
    ctx->pc = 0x18B020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B01Cu;
    // 0x18b020: 0x8012  mflo        $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ctx->lo);
    ctx->in_delay_slot = false;
    ctx->pc = 0x188A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A98u, 0x18B01Cu, 0x18B024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B024u;
label_18b024:
    // 0x18b024: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x18b024u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b028: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x18b028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x18b02c: 0xc6221168  lwc1        $f2, 0x1168($s1)
    ctx->pc = 0x18b02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18b030: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18b030u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18b034: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18b034u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18b038: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x18b038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x18b03c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18b03cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18b040: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18b040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18b044: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x18b044u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x18b048: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x18b048u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x18b04c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b04cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b050: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x18b050u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x18b054: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b054u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b058: 0xe6221150  swc1        $f2, 0x1150($s1)
    ctx->pc = 0x18b058u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4432), bits); }
    // 0x18b05c: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18B05Cu;
    SET_GPR_U32(ctx, 31, 0x18B064u);
    ctx->pc = 0x18B060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B05Cu;
    // 0x18b060: 0x44060000  mfc1        $a2, $f0 (Delay Slot)
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18B05Cu, 0x18B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B064u;
label_18b064:
    // 0x18b064: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x18B064u;
    {
        const bool branch_taken_0x18b064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B064u;
        // 0x18b068: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b064) {
            ctx->pc = 0x18AFF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18aff4;
        }
    }
    ctx->pc = 0x18B06Cu;
    // 0x18b06c: 0x0  nop
    ctx->pc = 0x18b06cu;
    // NOP
label_18b070:
    // 0x18b070: 0xe48c1140  swc1        $f12, 0x1140($a0)
    ctx->pc = 0x18b070u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4416), bits); }
    // 0x18b074: 0x3e00008  jr          $ra
    ctx->pc = 0x18B074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B074u;
        // 0x18b078: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B07Cu;
    // 0x18b07c: 0x0  nop
    ctx->pc = 0x18b07cu;
    // NOP
label_18b080:
    // 0x18b080: 0xac85113c  sw          $a1, 0x113C($a0)
    ctx->pc = 0x18b080u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4412), GPR_U32(ctx, 5));
    // 0x18b084: 0x3e00008  jr          $ra
    ctx->pc = 0x18B084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B084u;
        // 0x18b088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B08Cu;
    // 0x18b08c: 0x0  nop
    ctx->pc = 0x18b08cu;
    // NOP
    ctx->pc = 0x18b090u;
}
