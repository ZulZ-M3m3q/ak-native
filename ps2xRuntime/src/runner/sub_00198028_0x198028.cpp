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

// Function: sub_00198028
// Address: 0x198028 - 0x1980e0
void sub_00198028_0x198028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198028_0x198028");
#endif

    switch (ctx->pc) {
        case 0x198028u: goto label_198028;
        case 0x19802cu: goto label_19802c;
        case 0x198030u: goto label_198030;
        case 0x198034u: goto label_198034;
        case 0x198038u: goto label_198038;
        case 0x19803cu: goto label_19803c;
        case 0x198040u: goto label_198040;
        case 0x198044u: goto label_198044;
        case 0x198048u: goto label_198048;
        case 0x19804cu: goto label_19804c;
        case 0x198050u: goto label_198050;
        case 0x198054u: goto label_198054;
        case 0x198058u: goto label_198058;
        case 0x19805cu: goto label_19805c;
        case 0x198060u: goto label_198060;
        case 0x198064u: goto label_198064;
        case 0x198068u: goto label_198068;
        case 0x19806cu: goto label_19806c;
        case 0x198070u: goto label_198070;
        case 0x198074u: goto label_198074;
        case 0x198078u: goto label_198078;
        case 0x19807cu: goto label_19807c;
        case 0x198080u: goto label_198080;
        case 0x198084u: goto label_198084;
        case 0x198088u: goto label_198088;
        case 0x19808cu: goto label_19808c;
        case 0x198090u: goto label_198090;
        case 0x198094u: goto label_198094;
        case 0x198098u: goto label_198098;
        case 0x19809cu: goto label_19809c;
        case 0x1980a0u: goto label_1980a0;
        case 0x1980a4u: goto label_1980a4;
        case 0x1980a8u: goto label_1980a8;
        case 0x1980acu: goto label_1980ac;
        case 0x1980b0u: goto label_1980b0;
        case 0x1980b4u: goto label_1980b4;
        case 0x1980b8u: goto label_1980b8;
        case 0x1980bcu: goto label_1980bc;
        case 0x1980c0u: goto label_1980c0;
        case 0x1980c4u: goto label_1980c4;
        case 0x1980c8u: goto label_1980c8;
        case 0x1980ccu: goto label_1980cc;
        case 0x1980d0u: goto label_1980d0;
        case 0x1980d4u: goto label_1980d4;
        case 0x1980d8u: goto label_1980d8;
        case 0x1980dcu: goto label_1980dc;
        default: break;
    }

    ctx->pc = 0x198028u;

label_198028:
    // 0x198028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_19802c:
    // 0x19802c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x19802cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_198030:
    // 0x198030: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x198030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_198034:
    // 0x198034: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x198034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_198038:
    // 0x198038: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x198038u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19803c:
    // 0x19803c: 0x8dc20078  lw          $v0, 0x78($t6)
    ctx->pc = 0x19803cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 120)));
label_198040:
    // 0x198040: 0x40f809  jalr        $v0
label_198044:
    if (ctx->pc == 0x198044u) {
        ctx->pc = 0x198044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198040u;
        // 0x198044: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198048u;
        goto label_198048;
    }
    ctx->pc = 0x198040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x198048u);
        ctx->pc = 0x198044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198040u;
        // 0x198044: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198040u, 0x198048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x198048u;
label_198048:
    // 0x198048: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x198048u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
label_19804c:
    // 0x19804c: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x19804cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_198050:
    // 0x198050: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x198050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_198054:
    // 0x198054: 0x4400011  bltz        $v0, . + 4 + (0x11 << 2)
label_198058:
    if (ctx->pc == 0x198058u) {
        ctx->pc = 0x198058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198054u;
        // 0x198058: 0x35ef4005  ori         $t7, $t7, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19805Cu;
        goto label_19805c;
    }
    ctx->pc = 0x198054u;
    {
        const bool branch_taken_0x198054 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x198058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198054u;
        // 0x198058: 0x35ef4005  ori         $t7, $t7, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        if (branch_taken_0x198054) {
            ctx->pc = 0x19809Cu;
            goto label_19809c;
        }
    }
    ctx->pc = 0x19805Cu;
label_19805c:
    // 0x19805c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x19805cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_198060:
    // 0x198060: 0xc06db8e  jal         func_1B6E38
label_198064:
    if (ctx->pc == 0x198064u) {
        ctx->pc = 0x198064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198060u;
        // 0x198064: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198068u;
        goto label_198068;
    }
    ctx->pc = 0x198060u;
    SET_GPR_U32(ctx, 31, 0x198068u);
    ctx->pc = 0x198064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198060u;
    // 0x198064: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E38u, 0x198060u, 0x198068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198068u;
label_198068:
    // 0x198068: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x198068u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_19806c:
    // 0x19806c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19806cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_198070:
    // 0x198070: 0x2484be88  addiu       $a0, $a0, -0x4178
    ctx->pc = 0x198070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950536));
label_198074:
    // 0x198074: 0x24a5be98  addiu       $a1, $a1, -0x4168
    ctx->pc = 0x198074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950552));
label_198078:
    // 0x198078: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_19807c:
    if (ctx->pc == 0x19807Cu) {
        ctx->pc = 0x19807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198078u;
        // 0x19807c: 0x24060321  addiu       $a2, $zero, 0x321 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 801));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198080u;
        goto label_198080;
    }
    ctx->pc = 0x198078u;
    {
        const bool branch_taken_0x198078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198078u;
        // 0x19807c: 0x24060321  addiu       $a2, $zero, 0x321 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 801));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198078) {
            ctx->pc = 0x1980B0u;
            goto label_1980b0;
        }
    }
    ctx->pc = 0x198080u;
label_198080:
    // 0x198080: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x198080u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_198084:
    // 0x198084: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x198084u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_198088:
    // 0x198088: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x198088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_19808c:
    // 0x19808c: 0x40f809  jalr        $v0
label_198090:
    if (ctx->pc == 0x198090u) {
        ctx->pc = 0x198090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19808Cu;
        // 0x198090: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198094u;
        goto label_198094;
    }
    ctx->pc = 0x19808Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x198094u);
        ctx->pc = 0x198090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19808Cu;
        // 0x198090: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19808Cu, 0x198094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x198094u;
label_198094:
    // 0x198094: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x198094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_198098:
    // 0x198098: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x198098u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19809c:
    // 0x19809c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x19809cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1980a0:
    // 0x1980a0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1980a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1980a4:
    // 0x1980a4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1980a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1980a8:
    // 0x1980a8: 0x3e00008  jr          $ra
label_1980ac:
    if (ctx->pc == 0x1980ACu) {
        ctx->pc = 0x1980ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980A8u;
        // 0x1980ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1980B0u;
        goto label_1980b0;
    }
    ctx->pc = 0x1980A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1980ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980A8u;
        // 0x1980ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1980A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1980B0u;
label_1980b0:
    // 0x1980b0: 0xc0833b4  jal         func_20CED0
label_1980b4:
    if (ctx->pc == 0x1980B4u) {
        ctx->pc = 0x1980B8u;
        goto label_1980b8;
    }
    ctx->pc = 0x1980B0u;
    SET_GPR_U32(ctx, 31, 0x1980B8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1980B0u, 0x1980B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1980B8u;
label_1980b8:
    // 0x1980b8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1980b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1980bc:
    // 0x1980bc: 0xc0833b4  jal         func_20CED0
label_1980c0:
    if (ctx->pc == 0x1980C0u) {
        ctx->pc = 0x1980C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980BCu;
        // 0x1980c0: 0x2484bec0  addiu       $a0, $a0, -0x4140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1980C4u;
        goto label_1980c4;
    }
    ctx->pc = 0x1980BCu;
    SET_GPR_U32(ctx, 31, 0x1980C4u);
    ctx->pc = 0x1980C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1980BCu;
    // 0x1980c0: 0x2484bec0  addiu       $a0, $a0, -0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1980BCu, 0x1980C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1980C4u;
label_1980c4:
    // 0x1980c4: 0x0  nop
    ctx->pc = 0x1980c4u;
    // NOP
label_1980c8:
    // 0x1980c8: 0xd  break       0
    ctx->pc = 0x1980c8u;
    runtime->handleBreak(rdram, ctx);
label_1980cc:
    // 0x1980cc: 0x3c0f8007  lui         $t7, 0x8007
    ctx->pc = 0x1980ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32775 << 16));
label_1980d0:
    // 0x1980d0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1980d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1980d4:
    // 0x1980d4: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_1980d8:
    if (ctx->pc == 0x1980D8u) {
        ctx->pc = 0x1980D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980D4u;
        // 0x1980d8: 0x35ef0057  ori         $t7, $t7, 0x57 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)87);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1980DCu;
        goto label_1980dc;
    }
    ctx->pc = 0x1980D4u;
    {
        const bool branch_taken_0x1980d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1980D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980D4u;
        // 0x1980d8: 0x35ef0057  ori         $t7, $t7, 0x57 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)87);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1980d4) {
            ctx->pc = 0x19809Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19809c;
        }
    }
    ctx->pc = 0x1980DCu;
label_1980dc:
    // 0x1980dc: 0x0  nop
    ctx->pc = 0x1980dcu;
    // NOP
    ctx->pc = 0x1980e0u;
}
