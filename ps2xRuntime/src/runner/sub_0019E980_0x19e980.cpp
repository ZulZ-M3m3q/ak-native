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

// Function: sub_0019E980
// Address: 0x19e980 - 0x19ebd0
void sub_0019E980_0x19e980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E980_0x19e980");
#endif

    switch (ctx->pc) {
        case 0x19e998u: goto label_19e998;
        case 0x19e9a4u: goto label_19e9a4;
        case 0x19e9b4u: goto label_19e9b4;
        case 0x19e9e4u: goto label_19e9e4;
        case 0x19e9f0u: goto label_19e9f0;
        case 0x19ea00u: goto label_19ea00;
        case 0x19ea10u: goto label_19ea10;
        case 0x19ea30u: goto label_19ea30;
        case 0x19ea3cu: goto label_19ea3c;
        case 0x19ea48u: goto label_19ea48;
        case 0x19ea58u: goto label_19ea58;
        case 0x19ea90u: goto label_19ea90;
        case 0x19ea9cu: goto label_19ea9c;
        case 0x19eaa8u: goto label_19eaa8;
        case 0x19eab8u: goto label_19eab8;
        case 0x19eaf0u: goto label_19eaf0;
        case 0x19eafcu: goto label_19eafc;
        case 0x19eb08u: goto label_19eb08;
        case 0x19eb18u: goto label_19eb18;
        case 0x19eb60u: goto label_19eb60;
        case 0x19eb74u: goto label_19eb74;
        case 0x19eb80u: goto label_19eb80;
        case 0x19eb90u: goto label_19eb90;
        default: break;
    }

    ctx->pc = 0x19e980u;

    // 0x19e980: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x19e980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x19e984: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x19e984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x19e988: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x19e988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x19e98c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x19e98cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19e990: 0xc067b50  jal         func_19ED40
    ctx->pc = 0x19E990u;
    SET_GPR_U32(ctx, 31, 0x19E998u);
    ctx->pc = 0x19E994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E990u;
    // 0x19e994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19ED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19ED40u, 0x19E990u, 0x19E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E998u;
label_19e998:
    // 0x19e998: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e99c: 0xc067c2c  jal         func_19F0B0
    ctx->pc = 0x19E99Cu;
    SET_GPR_U32(ctx, 31, 0x19E9A4u);
    ctx->pc = 0x19E9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E99Cu;
    // 0x19e9a0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0B0u, 0x19E99Cu, 0x19E9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E9A4u;
label_19e9a4:
    // 0x19e9a4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19e9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19e9a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19e9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e9ac: 0xc06cd18  jal         func_1B3460
    ctx->pc = 0x19E9ACu;
    SET_GPR_U32(ctx, 31, 0x19E9B4u);
    ctx->pc = 0x19E9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E9ACu;
    // 0x19e9b0: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3460u, 0x19E9ACu, 0x19E9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E9B4u;
label_19e9b4:
    // 0x19e9b4: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x19e9b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19e9b8: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x19e9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x19e9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x19E9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E9BCu;
        // 0x19e9c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E9C4u;
    // 0x19e9c4: 0x0  nop
    ctx->pc = 0x19e9c4u;
    // NOP
    // 0x19e9c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x19e9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x19e9cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19e9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e9d0: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x19e9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x19e9d4: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x19e9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x19e9d8: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x19e9d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19e9dc: 0xc067b62  jal         func_19ED88
    ctx->pc = 0x19E9DCu;
    SET_GPR_U32(ctx, 31, 0x19E9E4u);
    ctx->pc = 0x19E9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E9DCu;
    // 0x19e9e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19ED88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19ED88u, 0x19E9DCu, 0x19E9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E9E4u;
label_19e9e4:
    // 0x19e9e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e9e8: 0xc067c2c  jal         func_19F0B0
    ctx->pc = 0x19E9E8u;
    SET_GPR_U32(ctx, 31, 0x19E9F0u);
    ctx->pc = 0x19E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E9E8u;
    // 0x19e9ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0B0u, 0x19E9E8u, 0x19E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E9F0u;
label_19e9f0:
    // 0x19e9f0: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19e9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19e9f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19e9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e9f8: 0xc06cd18  jal         func_1B3460
    ctx->pc = 0x19E9F8u;
    SET_GPR_U32(ctx, 31, 0x19EA00u);
    ctx->pc = 0x19E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E9F8u;
    // 0x19e9fc: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3460u, 0x19E9F8u, 0x19EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA00u;
label_19ea00:
    // 0x19ea00: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x19ea00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19ea04: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x19ea04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x19ea08: 0x3e00008  jr          $ra
    ctx->pc = 0x19EA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EA08u;
        // 0x19ea0c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EA10u;
label_19ea10:
    // 0x19ea10: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x19ea10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x19ea14: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x19ea14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x19ea18: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x19ea18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x19ea1c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x19ea1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x19ea20: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x19ea20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19ea24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19ea24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea28: 0xc067c20  jal         func_19F080
    ctx->pc = 0x19EA28u;
    SET_GPR_U32(ctx, 31, 0x19EA30u);
    ctx->pc = 0x19EA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA28u;
    // 0x19ea2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F080u, 0x19EA28u, 0x19EA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA30u;
label_19ea30:
    // 0x19ea30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19ea30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea34: 0xc067b74  jal         func_19EDD0
    ctx->pc = 0x19EA34u;
    SET_GPR_U32(ctx, 31, 0x19EA3Cu);
    ctx->pc = 0x19EA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA34u;
    // 0x19ea38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EDD0u, 0x19EA34u, 0x19EA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA3Cu;
label_19ea3c:
    // 0x19ea3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19ea3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea40: 0xc067c2c  jal         func_19F0B0
    ctx->pc = 0x19EA40u;
    SET_GPR_U32(ctx, 31, 0x19EA48u);
    ctx->pc = 0x19EA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA40u;
    // 0x19ea44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0B0u, 0x19EA40u, 0x19EA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA48u;
label_19ea48:
    // 0x19ea48: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19ea48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19ea4c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19ea4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea50: 0xc06cd18  jal         func_1B3460
    ctx->pc = 0x19EA50u;
    SET_GPR_U32(ctx, 31, 0x19EA58u);
    ctx->pc = 0x19EA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA50u;
    // 0x19ea54: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3460u, 0x19EA50u, 0x19EA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA58u;
label_19ea58:
    // 0x19ea58: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x19ea58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19ea5c: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x19ea5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x19ea60: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x19ea60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19ea64: 0x3e00008  jr          $ra
    ctx->pc = 0x19EA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EA64u;
        // 0x19ea68: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EA6Cu;
    // 0x19ea6c: 0x0  nop
    ctx->pc = 0x19ea6cu;
    // NOP
    // 0x19ea70: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x19ea70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x19ea74: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x19ea74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x19ea78: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x19ea78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x19ea7c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x19ea7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x19ea80: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x19ea80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19ea84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19ea84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea88: 0xc067c20  jal         func_19F080
    ctx->pc = 0x19EA88u;
    SET_GPR_U32(ctx, 31, 0x19EA90u);
    ctx->pc = 0x19EA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA88u;
    // 0x19ea8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F080u, 0x19EA88u, 0x19EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA90u;
label_19ea90:
    // 0x19ea90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19ea90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ea94: 0xc067ba4  jal         func_19EE90
    ctx->pc = 0x19EA94u;
    SET_GPR_U32(ctx, 31, 0x19EA9Cu);
    ctx->pc = 0x19EA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EA94u;
    // 0x19ea98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EE90u, 0x19EA94u, 0x19EA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EA9Cu;
label_19ea9c:
    // 0x19ea9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19ea9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eaa0: 0xc067c2c  jal         func_19F0B0
    ctx->pc = 0x19EAA0u;
    SET_GPR_U32(ctx, 31, 0x19EAA8u);
    ctx->pc = 0x19EAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EAA0u;
    // 0x19eaa4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0B0u, 0x19EAA0u, 0x19EAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EAA8u;
label_19eaa8:
    // 0x19eaa8: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19eaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19eaac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19eaacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eab0: 0xc06cd18  jal         func_1B3460
    ctx->pc = 0x19EAB0u;
    SET_GPR_U32(ctx, 31, 0x19EAB8u);
    ctx->pc = 0x19EAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EAB0u;
    // 0x19eab4: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3460u, 0x19EAB0u, 0x19EAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EAB8u;
label_19eab8:
    // 0x19eab8: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x19eab8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19eabc: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x19eabcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x19eac0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x19eac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19eac4: 0x3e00008  jr          $ra
    ctx->pc = 0x19EAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EAC4u;
        // 0x19eac8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EACCu;
    // 0x19eacc: 0x0  nop
    ctx->pc = 0x19eaccu;
    // NOP
    // 0x19ead0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x19ead0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x19ead4: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x19ead4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x19ead8: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x19ead8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x19eadc: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x19eadcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x19eae0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x19eae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19eae4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19eae4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eae8: 0xc067c20  jal         func_19F080
    ctx->pc = 0x19EAE8u;
    SET_GPR_U32(ctx, 31, 0x19EAF0u);
    ctx->pc = 0x19EAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EAE8u;
    // 0x19eaec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F080u, 0x19EAE8u, 0x19EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EAF0u;
label_19eaf0:
    // 0x19eaf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19eaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eaf4: 0xc067bd4  jal         func_19EF50
    ctx->pc = 0x19EAF4u;
    SET_GPR_U32(ctx, 31, 0x19EAFCu);
    ctx->pc = 0x19EAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EAF4u;
    // 0x19eaf8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EF50u, 0x19EAF4u, 0x19EAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EAFCu;
label_19eafc:
    // 0x19eafc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19eafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eb00: 0xc067c2c  jal         func_19F0B0
    ctx->pc = 0x19EB00u;
    SET_GPR_U32(ctx, 31, 0x19EB08u);
    ctx->pc = 0x19EB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EB00u;
    // 0x19eb04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0B0u, 0x19EB00u, 0x19EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB08u;
label_19eb08:
    // 0x19eb08: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19eb08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19eb0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19eb0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eb10: 0xc06cd18  jal         func_1B3460
    ctx->pc = 0x19EB10u;
    SET_GPR_U32(ctx, 31, 0x19EB18u);
    ctx->pc = 0x19EB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EB10u;
    // 0x19eb14: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3460u, 0x19EB10u, 0x19EB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB18u;
label_19eb18:
    // 0x19eb18: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x19eb18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19eb1c: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x19eb1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x19eb20: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x19eb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19eb24: 0x3e00008  jr          $ra
    ctx->pc = 0x19EB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EB24u;
        // 0x19eb28: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EB2Cu;
    // 0x19eb2c: 0x0  nop
    ctx->pc = 0x19eb2cu;
    // NOP
    // 0x19eb30: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x19eb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x19eb34: 0xe7b60098  swc1        $f22, 0x98($sp)
    ctx->pc = 0x19eb34u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x19eb38: 0xe7b50094  swc1        $f21, 0x94($sp)
    ctx->pc = 0x19eb38u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x19eb3c: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x19eb3cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x19eb40: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x19eb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x19eb44: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x19eb44u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x19eb48: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x19eb48u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x19eb4c: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x19eb4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x19eb50: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x19eb50u;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    // 0x19eb54: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x19eb54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19eb58: 0xc067c20  jal         func_19F080
    ctx->pc = 0x19EB58u;
    SET_GPR_U32(ctx, 31, 0x19EB60u);
    ctx->pc = 0x19EB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EB58u;
    // 0x19eb5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F080u, 0x19EB58u, 0x19EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB60u;
label_19eb60:
    // 0x19eb60: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x19eb60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x19eb64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19eb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eb68: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x19eb68u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x19eb6c: 0xc067c04  jal         func_19F010
    ctx->pc = 0x19EB6Cu;
    SET_GPR_U32(ctx, 31, 0x19EB74u);
    ctx->pc = 0x19EB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EB6Cu;
    // 0x19eb70: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F010u, 0x19EB6Cu, 0x19EB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB74u;
label_19eb74:
    // 0x19eb74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19eb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eb78: 0xc067c2c  jal         func_19F0B0
    ctx->pc = 0x19EB78u;
    SET_GPR_U32(ctx, 31, 0x19EB80u);
    ctx->pc = 0x19EB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EB78u;
    // 0x19eb7c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0B0u, 0x19EB78u, 0x19EB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB80u;
label_19eb80:
    // 0x19eb80: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19eb84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19eb84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eb88: 0xc06cd18  jal         func_1B3460
    ctx->pc = 0x19EB88u;
    SET_GPR_U32(ctx, 31, 0x19EB90u);
    ctx->pc = 0x19EB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EB88u;
    // 0x19eb8c: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3460u, 0x19EB88u, 0x19EB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EB90u;
label_19eb90:
    // 0x19eb90: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x19eb90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19eb94: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x19eb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x19eb98: 0xc7b60098  lwc1        $f22, 0x98($sp)
    ctx->pc = 0x19eb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19eb9c: 0xc7b50094  lwc1        $f21, 0x94($sp)
    ctx->pc = 0x19eb9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19eba0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x19eba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19eba4: 0x3e00008  jr          $ra
    ctx->pc = 0x19EBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EBA4u;
        // 0x19eba8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EBACu;
    // 0x19ebac: 0x0  nop
    ctx->pc = 0x19ebacu;
    // NOP
    // 0x19ebb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ebb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19ebb4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19ebb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ebb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ebb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ebbc: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19ebbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19ebc0: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x19ebc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x19ebc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ebc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ebc8: 0x806cd18  j           func_1B3460
    ctx->pc = 0x19EBC8u;
    ctx->pc = 0x19EBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EBC8u;
    // 0x19ebcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3460u;
    sub_001B3460_0x1b3460(rdram, ctx, runtime); return;
    ctx->pc = 0x19EBD0u;
}
