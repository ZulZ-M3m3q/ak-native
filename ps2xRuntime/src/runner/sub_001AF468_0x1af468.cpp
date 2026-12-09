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

// Function: sub_001AF468
// Address: 0x1af468 - 0x1af570
void sub_001AF468_0x1af468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF468_0x1af468");
#endif

    switch (ctx->pc) {
        case 0x1af49cu: goto label_1af49c;
        case 0x1af4b8u: goto label_1af4b8;
        case 0x1af4d4u: goto label_1af4d4;
        case 0x1af4dcu: goto label_1af4dc;
        case 0x1af4f4u: goto label_1af4f4;
        case 0x1af4fcu: goto label_1af4fc;
        case 0x1af504u: goto label_1af504;
        case 0x1af524u: goto label_1af524;
        case 0x1af52cu: goto label_1af52c;
        case 0x1af53cu: goto label_1af53c;
        case 0x1af54cu: goto label_1af54c;
        case 0x1af568u: goto label_1af568;
        default: break;
    }

    ctx->pc = 0x1af468u;

    // 0x1af468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1af468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1af46c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1af46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1af470: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1af470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1af474: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1af474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1af478: 0x3c101000  lui         $s0, 0x1000
    ctx->pc = 0x1af478u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
    // 0x1af47c: 0x3610a000  ori         $s0, $s0, 0xA000
    ctx->pc = 0x1af47cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)40960);
    // 0x1af480: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1af480u;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, 0x1000A000u)); // MMIO: 0x1000a000
    // 0x1af484: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1af484u;
    SET_GPR_S32(ctx, 14, (int32_t)runtime->Load32(rdram, ctx, 0x1000A000u)); // MMIO: 0x1000a000
    // 0x1af488: 0xf7f02  srl         $t7, $t7, 28
    ctx->pc = 0x1af488u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 28));
    // 0x1af48c: 0x5c1000a  bgez        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1AF48Cu;
    {
        const bool branch_taken_0x1af48c = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1AF490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF48Cu;
        // 0x1af490: 0x31ed0007  andi        $t5, $t7, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af48c) {
            ctx->pc = 0x1AF4B8u;
            goto label_1af4b8;
        }
    }
    ctx->pc = 0x1AF494u;
    // 0x1af494: 0xc06bd90  jal         func_1AF640
    ctx->pc = 0x1AF494u;
    SET_GPR_U32(ctx, 31, 0x1AF49Cu);
    ctx->pc = 0x1AF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF640u, 0x1AF494u, 0x1AF49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF49Cu;
label_1af49c:
    // 0x1af49c: 0xf  sync
    ctx->pc = 0x1af49cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1af4a0: 0x42000038  ei
    ctx->pc = 0x1af4a0u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1af4a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1af4a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af4a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1af4a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1af4ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1af4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF4B0u;
        // 0x1af4b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF4B8u;
label_1af4b8:
    // 0x1af4b8: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1af4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1af4bc: 0x11af0003  beq         $t5, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF4BCu;
    {
        const bool branch_taken_0x1af4bc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x1af4bc) {
            ctx->pc = 0x1AF4CCu;
            goto label_1af4cc;
        }
    }
    ctx->pc = 0x1AF4C4u;
    // 0x1af4c4: 0x15a00005  bnez        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF4C4u;
    {
        const bool branch_taken_0x1af4c4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF4C4u;
        // 0x1af4c8: 0x3c111000  lui         $s1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af4c4) {
            ctx->pc = 0x1AF4DCu;
            goto label_1af4dc;
        }
    }
    ctx->pc = 0x1AF4CCu;
label_1af4cc:
    // 0x1af4cc: 0xc06bd9a  jal         func_1AF668
    ctx->pc = 0x1AF4CCu;
    SET_GPR_U32(ctx, 31, 0x1AF4D4u);
    ctx->pc = 0x1AF668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF668u, 0x1AF4CCu, 0x1AF4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF4D4u;
label_1af4d4:
    // 0x1af4d4: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1AF4D4u;
    {
        const bool branch_taken_0x1af4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af4d4) {
            ctx->pc = 0x1AF49Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af49c;
        }
    }
    ctx->pc = 0x1AF4DCu;
label_1af4dc:
    // 0x1af4dc: 0x3631e010  ori         $s1, $s1, 0xE010
    ctx->pc = 0x1af4dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)57360);
    // 0x1af4e0: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1af4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1af4e4: 0x31ef8000  andi        $t7, $t7, 0x8000
    ctx->pc = 0x1af4e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
    // 0x1af4e8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AF4E8u;
    {
        const bool branch_taken_0x1af4e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF4E8u;
        // 0x1af4ec: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af4e8) {
            ctx->pc = 0x1AF504u;
            goto label_1af504;
        }
    }
    ctx->pc = 0x1AF4F0u;
    // 0x1af4f0: 0x2484c810  addiu       $a0, $a0, -0x37F0
    ctx->pc = 0x1af4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952976));
label_1af4f4:
    // 0x1af4f4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AF4F4u;
    SET_GPR_U32(ctx, 31, 0x1AF4FCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AF4F4u, 0x1AF4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF4FCu;
label_1af4fc:
    // 0x1af4fc: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1AF4FCu;
    {
        const bool branch_taken_0x1af4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af4fc) {
            ctx->pc = 0x1AF49Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af49c;
        }
    }
    ctx->pc = 0x1AF504u;
label_1af504:
    // 0x1af504: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1af504u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1af508: 0x3c0e03ff  lui         $t6, 0x3FF
    ctx->pc = 0x1af508u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1023 << 16));
    // 0x1af50c: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1af50cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1af510: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF510u;
    {
        const bool branch_taken_0x1af510 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af510) {
            ctx->pc = 0x1AF514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF510u;
            // 0x1af514: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF524u;
            goto label_1af524;
        }
    }
    ctx->pc = 0x1AF518u;
    // 0x1af518: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1af518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1af51c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1AF51Cu;
    {
        const bool branch_taken_0x1af51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF51Cu;
        // 0x1af520: 0x2484c7f8  addiu       $a0, $a0, -0x3808 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af51c) {
            ctx->pc = 0x1AF4F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af4f4;
        }
    }
    ctx->pc = 0x1AF524u;
label_1af524:
    // 0x1af524: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AF524u;
    SET_GPR_U32(ctx, 31, 0x1AF52Cu);
    ctx->pc = 0x1AF528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF524u;
    // 0x1af528: 0x2484c828  addiu       $a0, $a0, -0x37D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AF524u, 0x1AF52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF52Cu;
label_1af52c:
    // 0x1af52c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1af52cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1af530: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1af530u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1af534: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AF534u;
    SET_GPR_U32(ctx, 31, 0x1AF53Cu);
    ctx->pc = 0x1AF538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF534u;
    // 0x1af538: 0x2484c838  addiu       $a0, $a0, -0x37C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AF534u, 0x1AF53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF53Cu;
label_1af53c:
    // 0x1af53c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1af53cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1af540: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1af540u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1af544: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AF544u;
    SET_GPR_U32(ctx, 31, 0x1AF54Cu);
    ctx->pc = 0x1AF548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF544u;
    // 0x1af548: 0x2484c848  addiu       $a0, $a0, -0x37B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AF544u, 0x1AF54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF54Cu;
label_1af54c:
    // 0x1af54c: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1af54cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1af550: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1af550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1af554: 0x35efa030  ori         $t7, $t7, 0xA030
    ctx->pc = 0x1af554u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)41008);
    // 0x1af558: 0x2484c858  addiu       $a0, $a0, -0x37A8
    ctx->pc = 0x1af558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953048));
    // 0x1af55c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1af55cu;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x1000A030u)); // MMIO: 0x1000a030
    // 0x1af560: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AF560u;
    SET_GPR_U32(ctx, 31, 0x1AF568u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AF560u, 0x1AF568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF568u;
label_1af568:
    // 0x1af568: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1AF568u;
    {
        const bool branch_taken_0x1af568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af568) {
            ctx->pc = 0x1AF49Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af49c;
        }
    }
    ctx->pc = 0x1AF570u;
}
