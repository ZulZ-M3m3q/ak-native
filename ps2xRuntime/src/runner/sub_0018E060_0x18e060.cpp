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

// Function: sub_0018E060
// Address: 0x18e060 - 0x18e210
void sub_0018E060_0x18e060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E060_0x18e060");
#endif

    switch (ctx->pc) {
        case 0x18e0acu: goto label_18e0ac;
        case 0x18e0ccu: goto label_18e0cc;
        case 0x18e0e4u: goto label_18e0e4;
        case 0x18e130u: goto label_18e130;
        case 0x18e14cu: goto label_18e14c;
        case 0x18e160u: goto label_18e160;
        case 0x18e1b4u: goto label_18e1b4;
        case 0x18e1d4u: goto label_18e1d4;
        case 0x18e1ecu: goto label_18e1ec;
        default: break;
    }

    ctx->pc = 0x18e060u;

    // 0x18e060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18e060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18e064: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18e068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e06c: 0x806150a  j           func_185428
    ctx->pc = 0x18E06Cu;
    ctx->pc = 0x18E070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E06Cu;
    // 0x18e070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185428u;
    sub_00185428_0x185428(rdram, ctx, runtime); return;
    ctx->pc = 0x18E074u;
    // 0x18e074: 0x0  nop
    ctx->pc = 0x18e074u;
    // NOP
    // 0x18e078: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18e078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18e07c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18e07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18e080: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18e080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18e084: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18e084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18e088: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18e088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e08c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x18e08cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e090: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18e090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18e094: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x18e094u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18e098: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x18e098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x18e09c: 0x24a5b7b8  addiu       $a1, $a1, -0x4848
    ctx->pc = 0x18e09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948792));
    // 0x18e0a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18e0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e0a4: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x18E0A4u;
    SET_GPR_U32(ctx, 31, 0x18E0ACu);
    ctx->pc = 0x18E0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E0A4u;
    // 0x18e0a8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x18E0A4u, 0x18E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E0ACu;
label_18e0ac:
    // 0x18e0ac: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18e0acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18e0b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18e0b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e0b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18e0b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e0b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e0bc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18E0BCu;
    {
        const bool branch_taken_0x18e0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E0BCu;
        // 0x18e0c0: 0x35ef0028  ori         $t7, $t7, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)40);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e0bc) {
            ctx->pc = 0x18E0E8u;
            goto label_18e0e8;
        }
    }
    ctx->pc = 0x18E0C4u;
    // 0x18e0c4: 0xc061600  jal         func_185800
    ctx->pc = 0x18E0C4u;
    SET_GPR_U32(ctx, 31, 0x18E0CCu);
    ctx->pc = 0x185800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185800u, 0x18E0C4u, 0x18E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E0CCu;
label_18e0cc:
    // 0x18e0cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18e0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18e0d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e0d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18E0D4u;
    {
        const bool branch_taken_0x18e0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E0D4u;
        // 0x18e0d8: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e0d4) {
            ctx->pc = 0x18E0E8u;
            goto label_18e0e8;
        }
    }
    ctx->pc = 0x18E0DCu;
    // 0x18e0dc: 0xc0615e4  jal         func_185790
    ctx->pc = 0x18E0DCu;
    SET_GPR_U32(ctx, 31, 0x18E0E4u);
    ctx->pc = 0x185790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185790u, 0x18E0DCu, 0x18E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E0E4u;
label_18e0e4:
    // 0x18e0e4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18e0e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18e0e8:
    // 0x18e0e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18e0e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e0ec: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18e0ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e0f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18e0f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18e0f4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18e0f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e0f8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18e0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18e0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x18E0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E0FCu;
        // 0x18e100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E104u;
    // 0x18e104: 0x0  nop
    ctx->pc = 0x18e104u;
    // NOP
    // 0x18e108: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18e108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18e10c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x18e10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18e110: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18e110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18e114: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18e114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18e118: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18e118u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e11c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18e11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18e120: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x18e120u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x18e124: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18e124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e128: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x18E128u;
    SET_GPR_U32(ctx, 31, 0x18E130u);
    ctx->pc = 0x18E12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E128u;
    // 0x18e12c: 0x24a5b7b8  addiu       $a1, $a1, -0x4848 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x18E128u, 0x18E130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E130u;
label_18e130:
    // 0x18e130: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18e130u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18e134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18e134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e138: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18e138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e13c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18E13Cu;
    {
        const bool branch_taken_0x18e13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E13Cu;
        // 0x18e140: 0x35ef0028  ori         $t7, $t7, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)40);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e13c) {
            ctx->pc = 0x18E164u;
            goto label_18e164;
        }
    }
    ctx->pc = 0x18E144u;
    // 0x18e144: 0xc061608  jal         func_185820
    ctx->pc = 0x18E144u;
    SET_GPR_U32(ctx, 31, 0x18E14Cu);
    ctx->pc = 0x185820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185820u, 0x18E144u, 0x18E14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E14Cu;
label_18e14c:
    // 0x18e14c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18e14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18e150: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18E150u;
    {
        const bool branch_taken_0x18e150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E150u;
        // 0x18e154: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e150) {
            ctx->pc = 0x18E164u;
            goto label_18e164;
        }
    }
    ctx->pc = 0x18E158u;
    // 0x18e158: 0xc0615e4  jal         func_185790
    ctx->pc = 0x18E158u;
    SET_GPR_U32(ctx, 31, 0x18E160u);
    ctx->pc = 0x18E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E158u;
    // 0x18e15c: 0x96240000  lhu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185790u, 0x18E158u, 0x18E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E160u;
label_18e160:
    // 0x18e160: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18e160u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18e164:
    // 0x18e164: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18e164u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e168: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18e168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e16c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18e16cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18e170: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18e170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e174: 0x3e00008  jr          $ra
    ctx->pc = 0x18E174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E174u;
        // 0x18e178: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E17Cu;
    // 0x18e17c: 0x0  nop
    ctx->pc = 0x18e17cu;
    // NOP
    // 0x18e180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18e180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18e184: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18e184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18e188: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18e188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18e18c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18e18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18e190: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18e190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e194: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x18e194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e198: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18e198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18e19c: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x18e19cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18e1a0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x18e1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x18e1a4: 0x24a5b7b8  addiu       $a1, $a1, -0x4848
    ctx->pc = 0x18e1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948792));
    // 0x18e1a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18e1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e1ac: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x18E1ACu;
    SET_GPR_U32(ctx, 31, 0x18E1B4u);
    ctx->pc = 0x18E1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E1ACu;
    // 0x18e1b0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x18E1ACu, 0x18E1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1B4u;
label_18e1b4:
    // 0x18e1b4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18e1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18e1b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18e1b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e1bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18e1bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e1c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e1c4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18E1C4u;
    {
        const bool branch_taken_0x18e1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E1C4u;
        // 0x18e1c8: 0x35ef0028  ori         $t7, $t7, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)40);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e1c4) {
            ctx->pc = 0x18E1F0u;
            goto label_18e1f0;
        }
    }
    ctx->pc = 0x18E1CCu;
    // 0x18e1cc: 0xc061406  jal         func_185018
    ctx->pc = 0x18E1CCu;
    SET_GPR_U32(ctx, 31, 0x18E1D4u);
    ctx->pc = 0x185018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185018u, 0x18E1CCu, 0x18E1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1D4u;
label_18e1d4:
    // 0x18e1d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18e1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18e1d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18e1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e1dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18E1DCu;
    {
        const bool branch_taken_0x18e1dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E1DCu;
        // 0x18e1e0: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e1dc) {
            ctx->pc = 0x18E1F0u;
            goto label_18e1f0;
        }
    }
    ctx->pc = 0x18E1E4u;
    // 0x18e1e4: 0xc0615e4  jal         func_185790
    ctx->pc = 0x18E1E4u;
    SET_GPR_U32(ctx, 31, 0x18E1ECu);
    ctx->pc = 0x185790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185790u, 0x18E1E4u, 0x18E1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1ECu;
label_18e1ec:
    // 0x18e1ec: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18e1ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18e1f0:
    // 0x18e1f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18e1f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e1f4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18e1f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e1f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18e1f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18e1fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18e1fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e200: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18e200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18e204: 0x3e00008  jr          $ra
    ctx->pc = 0x18E204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E204u;
        // 0x18e208: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E20Cu;
    // 0x18e20c: 0x0  nop
    ctx->pc = 0x18e20cu;
    // NOP
    ctx->pc = 0x18e210u;
}
