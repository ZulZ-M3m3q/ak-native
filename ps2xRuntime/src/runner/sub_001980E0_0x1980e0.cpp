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

// Function: sub_001980E0
// Address: 0x1980e0 - 0x198180
void sub_001980E0_0x1980e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001980E0_0x1980e0");
#endif

    switch (ctx->pc) {
        case 0x1980e0u: goto label_1980e0;
        case 0x1980e4u: goto label_1980e4;
        case 0x1980e8u: goto label_1980e8;
        case 0x1980ecu: goto label_1980ec;
        case 0x1980f0u: goto label_1980f0;
        case 0x1980f4u: goto label_1980f4;
        case 0x1980f8u: goto label_1980f8;
        case 0x1980fcu: goto label_1980fc;
        case 0x198100u: goto label_198100;
        case 0x198104u: goto label_198104;
        case 0x198108u: goto label_198108;
        case 0x19810cu: goto label_19810c;
        case 0x198110u: goto label_198110;
        case 0x198114u: goto label_198114;
        case 0x198118u: goto label_198118;
        case 0x19811cu: goto label_19811c;
        case 0x198120u: goto label_198120;
        case 0x198124u: goto label_198124;
        case 0x198128u: goto label_198128;
        case 0x19812cu: goto label_19812c;
        case 0x198130u: goto label_198130;
        case 0x198134u: goto label_198134;
        case 0x198138u: goto label_198138;
        case 0x19813cu: goto label_19813c;
        case 0x198140u: goto label_198140;
        case 0x198144u: goto label_198144;
        case 0x198148u: goto label_198148;
        case 0x19814cu: goto label_19814c;
        case 0x198150u: goto label_198150;
        case 0x198154u: goto label_198154;
        case 0x198158u: goto label_198158;
        case 0x19815cu: goto label_19815c;
        case 0x198160u: goto label_198160;
        case 0x198164u: goto label_198164;
        case 0x198168u: goto label_198168;
        case 0x19816cu: goto label_19816c;
        case 0x198170u: goto label_198170;
        case 0x198174u: goto label_198174;
        case 0x198178u: goto label_198178;
        case 0x19817cu: goto label_19817c;
        default: break;
    }

    ctx->pc = 0x1980e0u;

label_1980e0:
    // 0x1980e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1980e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1980e4:
    // 0x1980e4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1980e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1980e8:
    // 0x1980e8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1980e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1980ec:
    // 0x1980ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1980ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1980f0:
    // 0x1980f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1980f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1980f4:
    // 0x1980f4: 0x8dc20078  lw          $v0, 0x78($t6)
    ctx->pc = 0x1980f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 120)));
label_1980f8:
    // 0x1980f8: 0x40f809  jalr        $v0
label_1980fc:
    if (ctx->pc == 0x1980FCu) {
        ctx->pc = 0x1980FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980F8u;
        // 0x1980fc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198100u;
        goto label_198100;
    }
    ctx->pc = 0x1980F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x198100u);
        ctx->pc = 0x1980FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980F8u;
        // 0x1980fc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1980F8u, 0x198100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x198100u;
label_198100:
    // 0x198100: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x198100u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
label_198104:
    // 0x198104: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x198104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_198108:
    // 0x198108: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x198108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_19810c:
    // 0x19810c: 0x4400012  bltz        $v0, . + 4 + (0x12 << 2)
label_198110:
    if (ctx->pc == 0x198110u) {
        ctx->pc = 0x198110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19810Cu;
        // 0x198110: 0x35ef4005  ori         $t7, $t7, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        ctx->pc = 0x198114u;
        goto label_198114;
    }
    ctx->pc = 0x19810Cu;
    {
        const bool branch_taken_0x19810c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x198110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19810Cu;
        // 0x198110: 0x35ef4005  ori         $t7, $t7, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19810c) {
            ctx->pc = 0x198158u;
            goto label_198158;
        }
    }
    ctx->pc = 0x198114u;
label_198114:
    // 0x198114: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x198114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_198118:
    // 0x198118: 0xc06db8e  jal         func_1B6E38
label_19811c:
    if (ctx->pc == 0x19811Cu) {
        ctx->pc = 0x19811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198118u;
        // 0x19811c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198120u;
        goto label_198120;
    }
    ctx->pc = 0x198118u;
    SET_GPR_U32(ctx, 31, 0x198120u);
    ctx->pc = 0x19811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198118u;
    // 0x19811c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E38u, 0x198118u, 0x198120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198120u;
label_198120:
    // 0x198120: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x198120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_198124:
    // 0x198124: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x198124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_198128:
    // 0x198128: 0x2484be88  addiu       $a0, $a0, -0x4178
    ctx->pc = 0x198128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950536));
label_19812c:
    // 0x19812c: 0x24a5be98  addiu       $a1, $a1, -0x4168
    ctx->pc = 0x19812cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950552));
label_198130:
    // 0x198130: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_198134:
    if (ctx->pc == 0x198134u) {
        ctx->pc = 0x198134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198130u;
        // 0x198134: 0x24060341  addiu       $a2, $zero, 0x341 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 833));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198138u;
        goto label_198138;
    }
    ctx->pc = 0x198130u;
    {
        const bool branch_taken_0x198130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198130u;
        // 0x198134: 0x24060341  addiu       $a2, $zero, 0x341 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 833));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198130) {
            ctx->pc = 0x19816Cu;
            goto label_19816c;
        }
    }
    ctx->pc = 0x198138u;
label_198138:
    // 0x198138: 0xc0833b4  jal         func_20CED0
label_19813c:
    if (ctx->pc == 0x19813Cu) {
        ctx->pc = 0x198140u;
        goto label_198140;
    }
    ctx->pc = 0x198138u;
    SET_GPR_U32(ctx, 31, 0x198140u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x198138u, 0x198140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198140u;
label_198140:
    // 0x198140: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x198140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_198144:
    // 0x198144: 0xc0833b4  jal         func_20CED0
label_198148:
    if (ctx->pc == 0x198148u) {
        ctx->pc = 0x198148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198144u;
        // 0x198148: 0x2484bec0  addiu       $a0, $a0, -0x4140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19814Cu;
        goto label_19814c;
    }
    ctx->pc = 0x198144u;
    SET_GPR_U32(ctx, 31, 0x19814Cu);
    ctx->pc = 0x198148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198144u;
    // 0x198148: 0x2484bec0  addiu       $a0, $a0, -0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x198144u, 0x19814Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19814Cu;
label_19814c:
    // 0x19814c: 0x0  nop
    ctx->pc = 0x19814cu;
    // NOP
label_198150:
    // 0x198150: 0xd  break       0
    ctx->pc = 0x198150u;
    runtime->handleBreak(rdram, ctx);
label_198154:
    // 0x198154: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x198154u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_198158:
    // 0x198158: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x198158u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19815c:
    // 0x19815c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x19815cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_198160:
    // 0x198160: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x198160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_198164:
    // 0x198164: 0x3e00008  jr          $ra
label_198168:
    if (ctx->pc == 0x198168u) {
        ctx->pc = 0x198168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198164u;
        // 0x198168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19816Cu;
        goto label_19816c;
    }
    ctx->pc = 0x198164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198164u;
        // 0x198168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19816Cu;
label_19816c:
    // 0x19816c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x19816cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_198170:
    // 0x198170: 0xc06de30  jal         func_1B78C0
label_198174:
    if (ctx->pc == 0x198174u) {
        ctx->pc = 0x198174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198170u;
        // 0x198174: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198178u;
        goto label_198178;
    }
    ctx->pc = 0x198170u;
    SET_GPR_U32(ctx, 31, 0x198178u);
    ctx->pc = 0x198174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198170u;
    // 0x198174: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B78C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B78C0u, 0x198170u, 0x198178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198178u;
label_198178:
    // 0x198178: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_19817c:
    if (ctx->pc == 0x19817Cu) {
        ctx->pc = 0x19817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198178u;
        // 0x19817c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198180u;
        goto label_fallthrough_0x198178;
    }
    ctx->pc = 0x198178u;
    {
        const bool branch_taken_0x198178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198178u;
        // 0x19817c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198178) {
            ctx->pc = 0x198158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_198158;
        }
    }
label_fallthrough_0x198178:
    ctx->pc = 0x198180u;
}
