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

// Function: sub_0010F4B0
// Address: 0x10f4b0 - 0x10f6d8
void sub_0010F4B0_0x10f4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F4B0_0x10f4b0");
#endif

    switch (ctx->pc) {
        case 0x10f4c8u: goto label_10f4c8;
        case 0x10f4e8u: goto label_10f4e8;
        case 0x10f538u: goto label_10f538;
        case 0x10f540u: goto label_10f540;
        case 0x10f54cu: goto label_10f54c;
        case 0x10f558u: goto label_10f558;
        case 0x10f56cu: goto label_10f56c;
        case 0x10f584u: goto label_10f584;
        case 0x10f59cu: goto label_10f59c;
        case 0x10f5b4u: goto label_10f5b4;
        case 0x10f5c0u: goto label_10f5c0;
        case 0x10f600u: goto label_10f600;
        case 0x10f6c4u: goto label_10f6c4;
        case 0x10f6d0u: goto label_10f6d0;
        default: break;
    }

    ctx->pc = 0x10f4b0u;

label_10f4b0:
    // 0x10f4b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10f4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10f4b4: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x10f4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x10f4b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10f4bc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10f4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10f4c0: 0xc08097e  jal         func_2025F8
    ctx->pc = 0x10F4C0u;
    SET_GPR_U32(ctx, 31, 0x10F4C8u);
    ctx->pc = 0x10F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F4C0u;
    // 0x10f4c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2025F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2025F8u, 0x10F4C0u, 0x10F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F4C8u;
label_10f4c8:
    // 0x10f4c8: 0x244f0001  addiu       $t7, $v0, 0x1
    ctx->pc = 0x10f4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10f4cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10f4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f4d0: 0x1e2800b  movn        $s0, $t7, $v0
    ctx->pc = 0x10f4d0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    // 0x10f4d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x10f4d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f4d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f4d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x10F4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F4DCu;
        // 0x10f4e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F4E4u;
    // 0x10f4e4: 0x0  nop
    ctx->pc = 0x10f4e4u;
    // NOP
label_10f4e8:
    // 0x10f4e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x10f4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10f4ec: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x10f4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x10f4f0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x10f4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x10f4f4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x10f4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x10f4f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x10f4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x10f4fc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x10f4fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f500: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10f504: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10f504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10f508: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x10f508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x10f50c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10f50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10f510: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x10f510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f514: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x10f514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x10f518: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x10f518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x10f51c: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x10f51cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f520: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x10f520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x10f524: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x10f524u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f528: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x10f528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x10f52c: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x10f52cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x10f530: 0xc059508  jal         func_165420
    ctx->pc = 0x10F530u;
    SET_GPR_U32(ctx, 31, 0x10F538u);
    ctx->pc = 0x10F534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F530u;
    // 0x10f534: 0x36d60604  ori         $s6, $s6, 0x604 (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)1540);
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x10F530u, 0x10F538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F538u;
label_10f538:
    // 0x10f538: 0xc05950e  jal         func_165438
    ctx->pc = 0x10F538u;
    SET_GPR_U32(ctx, 31, 0x10F540u);
    ctx->pc = 0x10F53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F538u;
    // 0x10f53c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x10F538u, 0x10F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F540u;
label_10f540:
    // 0x10f540: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x10f540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x10f544: 0xc05951e  jal         func_165478
    ctx->pc = 0x10F544u;
    SET_GPR_U32(ctx, 31, 0x10F54Cu);
    ctx->pc = 0x10F548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F544u;
    // 0x10f548: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x10F544u, 0x10F54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F54Cu;
label_10f54c:
    // 0x10f54c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x10f54cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x10f550: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10F550u;
    SET_GPR_U32(ctx, 31, 0x10F558u);
    ctx->pc = 0x10F554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F550u;
    // 0x10f554: 0x24849f68  addiu       $a0, $a0, -0x6098 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10F550u, 0x10F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F558u;
label_10f558:
    // 0x10f558: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x10f558u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x10f55c: 0x8f8c83a8  lw          $t4, -0x7C58($gp)
    ctx->pc = 0x10f55cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935464)));
    // 0x10f560: 0x340e8004  ori         $t6, $zero, 0x8004
    ctx->pc = 0x10f560u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10f564: 0x25f79ef0  addiu       $s7, $t7, -0x6110
    ctx->pc = 0x10f564u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942448));
    // 0x10f568: 0x28e8821  addu        $s1, $s4, $t6
    ctx->pc = 0x10f568u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 14)));
label_10f56c:
    // 0x10f56c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x10f56cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10f570: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x10F570u;
    {
        const bool branch_taken_0x10f570 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F570u;
        // 0x10f574: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f570) {
            ctx->pc = 0x10F608u;
            goto label_10f608;
        }
    }
    ctx->pc = 0x10F578u;
    // 0x10f578: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x10f578u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f57c: 0x2967021  addu        $t6, $s4, $s6
    ctx->pc = 0x10f57cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x10f580: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x10f580u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_10f584:
    // 0x10f584: 0x11f00052  beq         $t7, $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x10F584u;
    {
        const bool branch_taken_0x10f584 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x10F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F584u;
        // 0x10f588: 0x25ce000c  addiu       $t6, $t6, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f584) {
            ctx->pc = 0x10F6D0u;
            goto label_10f6d0;
        }
    }
    ctx->pc = 0x10F58Cu;
    // 0x10f58c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x10f58cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x10f590: 0x2daf0048  sltiu       $t7, $t5, 0x48
    ctx->pc = 0x10f590u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x10f594: 0x55e0fffb  bnel        $t7, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x10F594u;
    {
        const bool branch_taken_0x10f594 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10f594) {
            ctx->pc = 0x10F598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F594u;
            // 0x10f598: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f584;
        }
    }
    ctx->pc = 0x10F59Cu;
label_10f59c:
    // 0x10f59c: 0x2ac782b  sltu        $t7, $s5, $t4
    ctx->pc = 0x10f59cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x10f5a0: 0x55e00019  bnel        $t7, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x10F5A0u;
    {
        const bool branch_taken_0x10f5a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10f5a0) {
            ctx->pc = 0x10F5A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F5A0u;
            // 0x10f5a4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F608u;
            goto label_10f608;
        }
    }
    ctx->pc = 0x10F5A8u;
    // 0x10f5a8: 0x3404800c  ori         $a0, $zero, 0x800C
    ctx->pc = 0x10f5a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32780);
    // 0x10f5ac: 0xc043d2c  jal         func_10F4B0
    ctx->pc = 0x10F5ACu;
    SET_GPR_U32(ctx, 31, 0x10F5B4u);
    ctx->pc = 0x10F5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F5ACu;
    // 0x10f5b0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F4B0u;
    goto label_10f4b0;
    ctx->pc = 0x10F5B4u;
label_10f5b4:
    // 0x10f5b4: 0x12600043  beqz        $s3, . + 4 + (0x43 << 2)
    ctx->pc = 0x10F5B4u;
    {
        const bool branch_taken_0x10f5b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F5B4u;
        // 0x10f5b8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f5b4) {
            ctx->pc = 0x10F6C4u;
            goto label_10f6c4;
        }
    }
    ctx->pc = 0x10F5BCu;
    // 0x10f5bc: 0x25e59f70  addiu       $a1, $t7, -0x6090
    ctx->pc = 0x10f5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942576));
label_10f5c0:
    // 0x10f5c0: 0x240e010c  addiu       $t6, $zero, 0x10C
    ctx->pc = 0x10f5c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10f5c4: 0x340d8008  ori         $t5, $zero, 0x8008
    ctx->pc = 0x10f5c4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x10f5c8: 0x20e7018  mult        $t6, $s0, $t6
    ctx->pc = 0x10f5c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10f5cc: 0x340c8004  ori         $t4, $zero, 0x8004
    ctx->pc = 0x10f5ccu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10f5d0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10f5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10f5d4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x10f5d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f5d8: 0x248451c8  addiu       $a0, $a0, 0x51C8
    ctx->pc = 0x10f5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20936));
    // 0x10f5dc: 0x1d47021  addu        $t6, $t6, $s4
    ctx->pc = 0x10f5dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
    // 0x10f5e0: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x10f5e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x10f5e4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x10f5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x10f5e8: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x10f5e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x10f5ec: 0x8dc60000  lw          $a2, 0x0($t6)
    ctx->pc = 0x10f5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x10f5f0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10f5f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10f5f4: 0x1f77821  addu        $t7, $t7, $s7
    ctx->pc = 0x10f5f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
    // 0x10f5f8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x10F5F8u;
    SET_GPR_U32(ctx, 31, 0x10F600u);
    ctx->pc = 0x10F5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F5F8u;
    // 0x10f5fc: 0x8de70000  lw          $a3, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10F5F8u, 0x10F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F600u;
label_10f600:
    // 0x10f600: 0x8f8c83a8  lw          $t4, -0x7C58($gp)
    ctx->pc = 0x10f600u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935464)));
    // 0x10f604: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x10f604u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_10f608:
    // 0x10f608: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x10f608u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x10f60c: 0x2652010c  addiu       $s2, $s2, 0x10C
    ctx->pc = 0x10f60cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 268));
    // 0x10f610: 0x2e0f0080  sltiu       $t7, $s0, 0x80
    ctx->pc = 0x10f610u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x10f614: 0x15e0ffd5  bnez        $t7, . + 4 + (-0x2B << 2)
    ctx->pc = 0x10F614u;
    {
        const bool branch_taken_0x10f614 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F614u;
        // 0x10f618: 0x2631010c  addiu       $s1, $s1, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f614) {
            ctx->pc = 0x10F56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f56c;
        }
    }
    ctx->pc = 0x10F61Cu;
    // 0x10f61c: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x10f61cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x10f620: 0x25ce7988  addiu       $t6, $t6, 0x7988
    ctx->pc = 0x10f620u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 31112));
    // 0x10f624: 0x8dcf00c8  lw          $t7, 0xC8($t6)
    ctx->pc = 0x10f624u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A50u));
    // 0x10f628: 0x31ef1000  andi        $t7, $t7, 0x1000
    ctx->pc = 0x10f628u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4096);
    // 0x10f62c: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x10F62Cu;
    {
        const bool branch_taken_0x10f62c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f62c) {
            ctx->pc = 0x10F630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F62Cu;
            // 0x10f630: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F658u;
            goto label_10f658;
        }
    }
    ctx->pc = 0x10F634u;
    // 0x10f634: 0x8dcf00c0  lw          $t7, 0xC0($t6)
    ctx->pc = 0x10f634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
    // 0x10f638: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x10f638u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x10f63c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F63Cu;
    {
        const bool branch_taken_0x10f63c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F63Cu;
        // 0x10f640: 0x195782b  sltu        $t7, $t4, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f63c) {
            ctx->pc = 0x10F654u;
            goto label_10f654;
        }
    }
    ctx->pc = 0x10F644u;
    // 0x10f644: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10F644u;
    {
        const bool branch_taken_0x10f644 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F644u;
        // 0x10f648: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f644) {
            ctx->pc = 0x10F658u;
            goto label_10f658;
        }
    }
    ctx->pc = 0x10F64Cu;
    // 0x10f64c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x10f64cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x10f650: 0xaf8c83a8  sw          $t4, -0x7C58($gp)
    ctx->pc = 0x10f650u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935464), GPR_U32(ctx, 12));
label_10f654:
    // 0x10f654: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x10f654u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
label_10f658:
    // 0x10f658: 0x25ce7988  addiu       $t6, $t6, 0x7988
    ctx->pc = 0x10f658u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 31112));
    // 0x10f65c: 0x8dcf00c8  lw          $t7, 0xC8($t6)
    ctx->pc = 0x10f65cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x10f660: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x10f660u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x10f664: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x10F664u;
    {
        const bool branch_taken_0x10f664 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F664u;
        // 0x10f668: 0x2ac782b  sltu        $t7, $s5, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f664) {
            ctx->pc = 0x10F690u;
            goto label_10f690;
        }
    }
    ctx->pc = 0x10F66Cu;
    // 0x10f66c: 0x8dcf00c0  lw          $t7, 0xC0($t6)
    ctx->pc = 0x10f66cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
    // 0x10f670: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x10f670u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x10f674: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F674u;
    {
        const bool branch_taken_0x10f674 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F674u;
        // 0x10f678: 0x2d8f0002  sltiu       $t7, $t4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f674) {
            ctx->pc = 0x10F68Cu;
            goto label_10f68c;
        }
    }
    ctx->pc = 0x10F67Cu;
    // 0x10f67c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10F67Cu;
    {
        const bool branch_taken_0x10f67c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F67Cu;
        // 0x10f680: 0x2ac782b  sltu        $t7, $s5, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f67c) {
            ctx->pc = 0x10F690u;
            goto label_10f690;
        }
    }
    ctx->pc = 0x10F684u;
    // 0x10f684: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x10f684u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x10f688: 0xaf8c83a8  sw          $t4, -0x7C58($gp)
    ctx->pc = 0x10f688u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935464), GPR_U32(ctx, 12));
label_10f68c:
    // 0x10f68c: 0x2ac782b  sltu        $t7, $s5, $t4
    ctx->pc = 0x10f68cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
label_10f690:
    // 0x10f690: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f690u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f694: 0x2af600b  movn        $t4, $s5, $t7
    ctx->pc = 0x10f694u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 21));
    // 0x10f698: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10f698u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f69c: 0xaf8c83a8  sw          $t4, -0x7C58($gp)
    ctx->pc = 0x10f69cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935464), GPR_U32(ctx, 12));
    // 0x10f6a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10f6a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f6a4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10f6a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10f6a8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x10f6a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10f6ac: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x10f6acu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10f6b0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x10f6b0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10f6b4: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x10f6b4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x10f6b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x10f6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10f6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x10F6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F6BCu;
        // 0x10f6c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F6C4u;
label_10f6c4:
    // 0x10f6c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10f6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10f6c8: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x10F6C8u;
    {
        const bool branch_taken_0x10f6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F6C8u;
        // 0x10f6cc: 0x25e59f78  addiu       $a1, $t7, -0x6088 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f6c8) {
            ctx->pc = 0x10F5C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f5c0;
        }
    }
    ctx->pc = 0x10F6D0u;
label_10f6d0:
    // 0x10f6d0: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x10F6D0u;
    {
        const bool branch_taken_0x10f6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F6D0u;
        // 0x10f6d4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f6d0) {
            ctx->pc = 0x10F59Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f59c;
        }
    }
    ctx->pc = 0x10F6D8u;
}
