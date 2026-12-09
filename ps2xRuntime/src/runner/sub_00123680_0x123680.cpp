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

// Function: sub_00123680
// Address: 0x123680 - 0x123938
void sub_00123680_0x123680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123680_0x123680");
#endif

    switch (ctx->pc) {
        case 0x1236e4u: goto label_1236e4;
        case 0x1236ecu: goto label_1236ec;
        case 0x123704u: goto label_123704;
        case 0x123720u: goto label_123720;
        case 0x123730u: goto label_123730;
        case 0x123750u: goto label_123750;
        case 0x123758u: goto label_123758;
        case 0x123788u: goto label_123788;
        case 0x1237b8u: goto label_1237b8;
        case 0x1237c8u: goto label_1237c8;
        case 0x1237d0u: goto label_1237d0;
        case 0x1237dcu: goto label_1237dc;
        case 0x1237e8u: goto label_1237e8;
        case 0x123808u: goto label_123808;
        case 0x12380cu: goto label_12380c;
        case 0x123824u: goto label_123824;
        case 0x12382cu: goto label_12382c;
        case 0x123840u: goto label_123840;
        case 0x12384cu: goto label_12384c;
        case 0x123858u: goto label_123858;
        case 0x123874u: goto label_123874;
        case 0x123884u: goto label_123884;
        case 0x123890u: goto label_123890;
        case 0x1238a8u: goto label_1238a8;
        case 0x1238b4u: goto label_1238b4;
        case 0x1238c8u: goto label_1238c8;
        case 0x1238e0u: goto label_1238e0;
        case 0x1238f0u: goto label_1238f0;
        case 0x123924u: goto label_123924;
        case 0x12392cu: goto label_12392c;
        default: break;
    }

    ctx->pc = 0x123680u;

    // 0x123680: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x123680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x123684: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123684u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123688: 0xffb00110  sd          $s0, 0x110($sp)
    ctx->pc = 0x123688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 16));
    // 0x12368c: 0xffb10118  sd          $s1, 0x118($sp)
    ctx->pc = 0x12368cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 17));
    // 0x123690: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x123690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x123694: 0xffbf0128  sd          $ra, 0x128($sp)
    ctx->pc = 0x123694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 31));
    // 0x123698: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x123698u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x12369c: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12369cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1236a0: 0x25ec0020  addiu       $t4, $t7, 0x20
    ctx->pc = 0x1236a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x1236a4: 0x11800011  beqz        $t4, . + 4 + (0x11 << 2)
    ctx->pc = 0x1236A4u;
    {
        const bool branch_taken_0x1236a4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1236A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1236A4u;
        // 0x1236a8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1236a4) {
            ctx->pc = 0x1236ECu;
            goto label_1236ec;
        }
    }
    ctx->pc = 0x1236ACu;
    // 0x1236ac: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1236acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1236b0: 0x14af0004  bne         $a1, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1236B0u;
    {
        const bool branch_taken_0x1236b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x1236B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1236B0u;
        // 0x1236b4: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1236b0) {
            ctx->pc = 0x1236C4u;
            goto label_1236c4;
        }
    }
    ctx->pc = 0x1236B8u;
    // 0x1236b8: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x1236b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1236bc: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1236bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1236c0: 0x8de5030c  lw          $a1, 0x30C($t7)
    ctx->pc = 0x1236c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 780)));
label_1236c4:
    // 0x1236c4: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1236C4u;
    {
        const bool branch_taken_0x1236c4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1236C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1236C4u;
        // 0x1236c8: 0x28af0003  slti        $t7, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1236c4) {
            ctx->pc = 0x1236E0u;
            goto label_1236e0;
        }
    }
    ctx->pc = 0x1236CCu;
    // 0x1236cc: 0x15e00022  bnez        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x1236CCu;
    {
        const bool branch_taken_0x1236cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1236D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1236CCu;
        // 0x1236d0: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1236cc) {
            ctx->pc = 0x123758u;
            goto label_123758;
        }
    }
    ctx->pc = 0x1236D4u;
    // 0x1236d4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1236d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1236d8: 0x10af000a  beq         $a1, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1236D8u;
    {
        const bool branch_taken_0x1236d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x1236DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1236D8u;
        // 0x1236dc: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1236d8) {
            ctx->pc = 0x123704u;
            goto label_123704;
        }
    }
    ctx->pc = 0x1236E0u;
label_1236e0:
    // 0x1236e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1236e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1236e4:
    // 0x1236e4: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1236E4u;
    SET_GPR_U32(ctx, 31, 0x1236ECu);
    ctx->pc = 0x1236E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1236E4u;
    // 0x1236e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1236E4u, 0x1236ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1236ECu;
label_1236ec:
    // 0x1236ec: 0xdfb00110  ld          $s0, 0x110($sp)
    ctx->pc = 0x1236ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1236f0: 0xdfb10118  ld          $s1, 0x118($sp)
    ctx->pc = 0x1236f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1236f4: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x1236f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1236f8: 0xdfbf0128  ld          $ra, 0x128($sp)
    ctx->pc = 0x1236f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1236fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1236FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1236FCu;
        // 0x123700: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1236FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123704u;
label_123704:
    // 0x123704: 0x27b10100  addiu       $s1, $sp, 0x100
    ctx->pc = 0x123704u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x123708: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x123708u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x12370c: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x12370cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x123710: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x123710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123714: 0x25f2027c  addiu       $s2, $t7, 0x27C
    ctx->pc = 0x123714u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 636));
    // 0x123718: 0xc0805d4  jal         func_201750
    ctx->pc = 0x123718u;
    SET_GPR_U32(ctx, 31, 0x123720u);
    ctx->pc = 0x12371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123718u;
    // 0x12371c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x123718u, 0x123720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123720u;
label_123720:
    // 0x123720: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x123720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x123724: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x123724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123728: 0xc080998  jal         func_202660
    ctx->pc = 0x123728u;
    SET_GPR_U32(ctx, 31, 0x123730u);
    ctx->pc = 0x12372Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123728u;
    // 0x12372c: 0x24a5a230  addiu       $a1, $a1, -0x5DD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x123728u, 0x123730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123730u;
label_123730:
    // 0x123730: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x123730u;
    {
        const bool branch_taken_0x123730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123730) {
            ctx->pc = 0x123734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123730u;
            // 0x123734: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123738u;
            goto label_123738;
        }
    }
    ctx->pc = 0x123738u;
label_123738:
    // 0x123738: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x123738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12373c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x12373cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123740: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x123740u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123744: 0x24a582e0  addiu       $a1, $a1, -0x7D20
    ctx->pc = 0x123744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935264));
    // 0x123748: 0xc08040e  jal         func_201038
    ctx->pc = 0x123748u;
    SET_GPR_U32(ctx, 31, 0x123750u);
    ctx->pc = 0x12374Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123748u;
    // 0x12374c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x123748u, 0x123750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123750u;
label_123750:
    // 0x123750: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x123750u;
    {
        const bool branch_taken_0x123750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123750u;
        // 0x123754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123750) {
            ctx->pc = 0x1236E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1236e4;
        }
    }
    ctx->pc = 0x123758u;
label_123758:
    // 0x123758: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x123758u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x12375c: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x12375cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x123760: 0x18f6821  addu        $t5, $t4, $t7
    ctx->pc = 0x123760u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x123764: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x123764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x123768: 0x8dae0338  lw          $t6, 0x338($t5)
    ctx->pc = 0x123768u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 824)));
    // 0x12376c: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x12376cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x123770: 0x25a6017c  addiu       $a2, $t5, 0x17C
    ctx->pc = 0x123770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), 380));
    // 0x123774: 0x31ce1000  andi        $t6, $t6, 0x1000
    ctx->pc = 0x123774u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4096);
    // 0x123778: 0x11c00018  beqz        $t6, . + 4 + (0x18 << 2)
    ctx->pc = 0x123778u;
    {
        const bool branch_taken_0x123778 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x12377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123778u;
        // 0x12377c: 0x25e7019c  addiu       $a3, $t7, 0x19C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 412));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123778) {
            ctx->pc = 0x1237DCu;
            goto label_1237dc;
        }
    }
    ctx->pc = 0x123780u;
    // 0x123780: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123780u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123784: 0x25e8a238  addiu       $t0, $t7, -0x5DC8
    ctx->pc = 0x123784u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943288));
label_123788:
    // 0x123788: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x123788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12378c: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x12378cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x123790: 0x18f6821  addu        $t5, $t4, $t7
    ctx->pc = 0x123790u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x123794: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x123794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x123798: 0x8dae0338  lw          $t6, 0x338($t5)
    ctx->pc = 0x123798u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 824)));
    // 0x12379c: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x12379cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1237a0: 0x25a9017c  addiu       $t1, $t5, 0x17C
    ctx->pc = 0x1237a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 380));
    // 0x1237a4: 0x31ce1000  andi        $t6, $t6, 0x1000
    ctx->pc = 0x1237a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4096);
    // 0x1237a8: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1237A8u;
    {
        const bool branch_taken_0x1237a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1237ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1237A8u;
        // 0x1237ac: 0x25ea019c  addiu       $t2, $t7, 0x19C (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 412));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1237a8) {
            ctx->pc = 0x1237D0u;
            goto label_1237d0;
        }
    }
    ctx->pc = 0x1237B0u;
    // 0x1237b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1237b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1237b4: 0x25eba238  addiu       $t3, $t7, -0x5DC8
    ctx->pc = 0x1237b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943288));
label_1237b8:
    // 0x1237b8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1237b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1237bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1237bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1237c0: 0xc08040e  jal         func_201038
    ctx->pc = 0x1237C0u;
    SET_GPR_U32(ctx, 31, 0x1237C8u);
    ctx->pc = 0x1237C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1237C0u;
    // 0x1237c4: 0x24a582f8  addiu       $a1, $a1, -0x7D08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1237C0u, 0x1237C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1237C8u;
label_1237c8:
    // 0x1237c8: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1237C8u;
    {
        const bool branch_taken_0x1237c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1237CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1237C8u;
        // 0x1237cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1237c8) {
            ctx->pc = 0x1236E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1236e4;
        }
    }
    ctx->pc = 0x1237D0u;
label_1237d0:
    // 0x1237d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1237d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1237d4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1237D4u;
    {
        const bool branch_taken_0x1237d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1237D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1237D4u;
        // 0x1237d8: 0x25eba240  addiu       $t3, $t7, -0x5DC0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1237d4) {
            ctx->pc = 0x1237B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1237b8;
        }
    }
    ctx->pc = 0x1237DCu;
label_1237dc:
    // 0x1237dc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1237dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1237e0: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1237E0u;
    {
        const bool branch_taken_0x1237e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1237E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1237E0u;
        // 0x1237e4: 0x25e8a240  addiu       $t0, $t7, -0x5DC0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1237e0) {
            ctx->pc = 0x123788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123788;
        }
    }
    ctx->pc = 0x1237E8u;
label_1237e8:
    // 0x1237e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1237e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1237ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1237ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1237f0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1237f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1237f4: 0x10cf003a  beq         $a2, $t7, . + 4 + (0x3A << 2)
    ctx->pc = 0x1237F4u;
    {
        const bool branch_taken_0x1237f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 15));
        ctx->pc = 0x1237F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1237F4u;
        // 0x1237f8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1237f4) {
            ctx->pc = 0x1238E0u;
            goto label_1238e0;
        }
    }
    ctx->pc = 0x1237FCu;
    // 0x1237fc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1237fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x123800: 0x10cf0031  beq         $a2, $t7, . + 4 + (0x31 << 2)
    ctx->pc = 0x123800u;
    {
        const bool branch_taken_0x123800 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 15));
        if (branch_taken_0x123800) {
            ctx->pc = 0x1238C8u;
            goto label_1238c8;
        }
    }
    ctx->pc = 0x123808u;
label_123808:
    // 0x123808: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x123808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_12380c:
    // 0x12380c: 0x11cf0029  beq         $t6, $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x12380Cu;
    {
        const bool branch_taken_0x12380c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x123810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12380Cu;
        // 0x123810: 0x29cf0003  slti        $t7, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12380c) {
            ctx->pc = 0x1238B4u;
            goto label_1238b4;
        }
    }
    ctx->pc = 0x123814u;
    // 0x123814: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x123814u;
    {
        const bool branch_taken_0x123814 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123814u;
        // 0x123818: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123814) {
            ctx->pc = 0x123858u;
            goto label_123858;
        }
    }
    ctx->pc = 0x12381Cu;
    // 0x12381c: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x12381Cu;
    {
        const bool branch_taken_0x12381c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x123820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12381Cu;
        // 0x123820: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12381c) {
            ctx->pc = 0x12382Cu;
            goto label_12382c;
        }
    }
    ctx->pc = 0x123824u;
label_123824:
    // 0x123824: 0x3e00008  jr          $ra
    ctx->pc = 0x123824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123824u;
        // 0x123828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12382Cu;
label_12382c:
    // 0x12382c: 0x54800007  bnel        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x12382Cu;
    {
        const bool branch_taken_0x12382c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x12382c) {
            ctx->pc = 0x123830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12382Cu;
            // 0x123830: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12384Cu;
            goto label_12384c;
        }
    }
    ctx->pc = 0x123834u;
    // 0x123834: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x123834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x123838: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x123838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12383c: 0x24848348  addiu       $a0, $a0, -0x7CB8
    ctx->pc = 0x12383cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935368));
label_123840:
    // 0x123840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x123840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123844: 0x804ff1c  j           func_13FC70
    ctx->pc = 0x123844u;
    ctx->pc = 0x123848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123844u;
    // 0x123848: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FC70u;
    sub_0013FC70_0x13fc70(rdram, ctx, runtime); return;
    ctx->pc = 0x12384Cu;
label_12384c:
    // 0x12384c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12384cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123850: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x123850u;
    {
        const bool branch_taken_0x123850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123850u;
        // 0x123854: 0x24848318  addiu       $a0, $a0, -0x7CE8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123850) {
            ctx->pc = 0x123840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123840;
        }
    }
    ctx->pc = 0x123858u;
label_123858:
    // 0x123858: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x123858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12385c: 0x11cf000c  beq         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x12385Cu;
    {
        const bool branch_taken_0x12385c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x123860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12385Cu;
        // 0x123860: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12385c) {
            ctx->pc = 0x123890u;
            goto label_123890;
        }
    }
    ctx->pc = 0x123864u;
    // 0x123864: 0x15cfffef  bne         $t6, $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x123864u;
    {
        const bool branch_taken_0x123864 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x123868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123864u;
        // 0x123868: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123864) {
            ctx->pc = 0x123824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123824;
        }
    }
    ctx->pc = 0x12386Cu;
    // 0x12386c: 0x54800005  bnel        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x12386Cu;
    {
        const bool branch_taken_0x12386c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x12386c) {
            ctx->pc = 0x123870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12386Cu;
            // 0x123870: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123884u;
            goto label_123884;
        }
    }
    ctx->pc = 0x123874u;
label_123874:
    // 0x123874: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x123874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x123878: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x123878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12387c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x12387Cu;
    {
        const bool branch_taken_0x12387c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12387Cu;
        // 0x123880: 0x248483a8  addiu       $a0, $a0, -0x7C58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12387c) {
            ctx->pc = 0x123840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123840;
        }
    }
    ctx->pc = 0x123884u;
label_123884:
    // 0x123884: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x123884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123888: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x123888u;
    {
        const bool branch_taken_0x123888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123888u;
        // 0x12388c: 0x24848378  addiu       $a0, $a0, -0x7C88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123888) {
            ctx->pc = 0x123840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123840;
        }
    }
    ctx->pc = 0x123890u;
label_123890:
    // 0x123890: 0x54800005  bnel        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x123890u;
    {
        const bool branch_taken_0x123890 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x123890) {
            ctx->pc = 0x123894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123890u;
            // 0x123894: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1238A8u;
            goto label_1238a8;
        }
    }
    ctx->pc = 0x123898u;
    // 0x123898: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x123898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12389c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12389cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1238a0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1238A0u;
    {
        const bool branch_taken_0x1238a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1238A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1238A0u;
        // 0x1238a4: 0x24848408  addiu       $a0, $a0, -0x7BF8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1238a0) {
            ctx->pc = 0x123840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123840;
        }
    }
    ctx->pc = 0x1238A8u;
label_1238a8:
    // 0x1238a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1238a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1238ac: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1238ACu;
    {
        const bool branch_taken_0x1238ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1238B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1238ACu;
        // 0x1238b0: 0x248483d8  addiu       $a0, $a0, -0x7C28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1238ac) {
            ctx->pc = 0x123840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123840;
        }
    }
    ctx->pc = 0x1238B4u;
label_1238b4:
    // 0x1238b4: 0x1080ffef  beqz        $a0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1238B4u;
    {
        const bool branch_taken_0x1238b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1238B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1238B4u;
        // 0x1238b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1238b4) {
            ctx->pc = 0x123874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123874;
        }
    }
    ctx->pc = 0x1238BCu;
    // 0x1238bc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1238bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1238c0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1238C0u;
    {
        const bool branch_taken_0x1238c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1238C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1238C0u;
        // 0x1238c4: 0x24848438  addiu       $a0, $a0, -0x7BC8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1238c0) {
            ctx->pc = 0x123840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123840;
        }
    }
    ctx->pc = 0x1238C8u;
label_1238c8:
    // 0x1238c8: 0x10a6ffcf  beq         $a1, $a2, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1238C8u;
    {
        const bool branch_taken_0x1238c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x1238CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1238C8u;
        // 0x1238cc: 0x240e0004  addiu       $t6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1238c8) {
            ctx->pc = 0x123808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123808;
        }
    }
    ctx->pc = 0x1238D0u;
    // 0x1238d0: 0x38af0001  xori        $t7, $a1, 0x1
    ctx->pc = 0x1238d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x1238d4: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1238d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1238d8: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1238D8u;
    {
        const bool branch_taken_0x1238d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1238DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1238D8u;
        // 0x1238dc: 0xcf700b  movn        $t6, $a2, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1238d8) {
            ctx->pc = 0x123808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123808;
        }
    }
    ctx->pc = 0x1238E0u;
label_1238e0:
    // 0x1238e0: 0x50a0ffc9  beql        $a1, $zero, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1238E0u;
    {
        const bool branch_taken_0x1238e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1238e0) {
            ctx->pc = 0x1238E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1238E0u;
            // 0x1238e4: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123808;
        }
    }
    ctx->pc = 0x1238E8u;
    // 0x1238e8: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1238E8u;
    {
        const bool branch_taken_0x1238e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1238ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1238E8u;
        // 0x1238ec: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1238e8) {
            ctx->pc = 0x12380Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12380c;
        }
    }
    ctx->pc = 0x1238F0u;
label_1238f0:
    // 0x1238f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1238f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1238f4: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x1238f4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x1238f8: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1238F8u;
    {
        const bool branch_taken_0x1238f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1238FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1238F8u;
        // 0x1238fc: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1238f8) {
            ctx->pc = 0x123924u;
            goto label_123924;
        }
    }
    ctx->pc = 0x123900u;
    // 0x123900: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x123900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x123904: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x123904u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x123908: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x123908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12390c: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x12390Cu;
    {
        const bool branch_taken_0x12390c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x123910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12390Cu;
        // 0x123910: 0x29cd0002  slti        $t5, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12390c) {
            ctx->pc = 0x12392Cu;
            goto label_12392c;
        }
    }
    ctx->pc = 0x123914u;
    // 0x123914: 0x15a00003  bnez        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x123914u;
    {
        const bool branch_taken_0x123914 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x123918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123914u;
        // 0x123918: 0x29cf0005  slti        $t7, $t6, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123914) {
            ctx->pc = 0x123924u;
            goto label_123924;
        }
    }
    ctx->pc = 0x12391Cu;
    // 0x12391c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x12391Cu;
    {
        const bool branch_taken_0x12391c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x12391c) {
            ctx->pc = 0x123920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12391Cu;
            // 0x123920: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123924u;
            goto label_123924;
        }
    }
    ctx->pc = 0x123924u;
label_123924:
    // 0x123924: 0x3e00008  jr          $ra
    ctx->pc = 0x123924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123924u;
        // 0x123928: 0xacac0000  sw          $t4, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12392Cu;
label_12392c:
    // 0x12392c: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x12392Cu;
    {
        const bool branch_taken_0x12392c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12392Cu;
        // 0x123930: 0x240c0002  addiu       $t4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12392c) {
            ctx->pc = 0x123924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123924;
        }
    }
    ctx->pc = 0x123934u;
    // 0x123934: 0x0  nop
    ctx->pc = 0x123934u;
    // NOP
    ctx->pc = 0x123938u;
}
