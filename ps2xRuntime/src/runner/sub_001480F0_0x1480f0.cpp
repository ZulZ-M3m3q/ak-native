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

// Function: sub_001480F0
// Address: 0x1480f0 - 0x148248
void sub_001480F0_0x1480f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001480F0_0x1480f0");
#endif

    switch (ctx->pc) {
        case 0x148140u: goto label_148140;
        case 0x148144u: goto label_148144;
        case 0x148150u: goto label_148150;
        case 0x148160u: goto label_148160;
        case 0x14816cu: goto label_14816c;
        case 0x1481b8u: goto label_1481b8;
        case 0x1481c0u: goto label_1481c0;
        case 0x1481ecu: goto label_1481ec;
        case 0x148228u: goto label_148228;
        default: break;
    }

    ctx->pc = 0x1480f0u;

    // 0x1480f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1480f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1480f4: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x1480f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x1480f8: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1480f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1480fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1480fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148100: 0x8c8400d0  lw          $a0, 0xD0($a0)
    ctx->pc = 0x148100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x148104: 0x8e0c00ec  lw          $t4, 0xEC($s0)
    ctx->pc = 0x148104u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x148108: 0x8c8e005c  lw          $t6, 0x5C($a0)
    ctx->pc = 0x148108u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x14810c: 0xc79c0  sll         $t7, $t4, 7
    ctx->pc = 0x14810cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 7));
    // 0x148110: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x148110u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x148114: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x148114u;
    {
        const bool branch_taken_0x148114 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x148118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148114u;
        // 0x148118: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148114) {
            ctx->pc = 0x148120u;
            goto label_148120;
        }
    }
    ctx->pc = 0x14811Cu;
    // 0x14811c: 0x8dcb0068  lw          $t3, 0x68($t6)
    ctx->pc = 0x14811cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 104)));
label_148120:
    // 0x148120: 0x8e0e00dc  lw          $t6, 0xDC($s0)
    ctx->pc = 0x148120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x148124: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x148124u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148128: 0x11cd000e  beq         $t6, $t5, . + 4 + (0xE << 2)
    ctx->pc = 0x148128u;
    {
        const bool branch_taken_0x148128 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x14812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148128u;
        // 0x14812c: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148128) {
            ctx->pc = 0x148164u;
            goto label_148164;
        }
    }
    ctx->pc = 0x148130u;
    // 0x148130: 0x51e0001b  beql        $t7, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x148130u;
    {
        const bool branch_taken_0x148130 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x148130) {
            ctx->pc = 0x148134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148130u;
            // 0x148134: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1481A0u;
            goto label_1481a0;
        }
    }
    ctx->pc = 0x148138u;
    // 0x148138: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x148138u;
    {
        const bool branch_taken_0x148138 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x148138) {
            ctx->pc = 0x14813Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148138u;
            // 0x14813c: 0x8e0f00f0  lw          $t7, 0xF0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148150u;
            goto label_148150;
        }
    }
    ctx->pc = 0x148140u;
label_148140:
    // 0x148140: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x148140u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_148144:
    // 0x148144: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x148144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x148148: 0x3e00008  jr          $ra
    ctx->pc = 0x148148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148148u;
        // 0x14814c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148150u;
label_148150:
    // 0x148150: 0x19e00003  blez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x148150u;
    {
        const bool branch_taken_0x148150 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x148154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148150u;
        // 0x148154: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148150) {
            ctx->pc = 0x148160u;
            goto label_148160;
        }
    }
    ctx->pc = 0x148158u;
    // 0x148158: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x148158u;
    {
        const bool branch_taken_0x148158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148158u;
        // 0x14815c: 0xae0f00f0  sw          $t7, 0xF0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148158) {
            ctx->pc = 0x148140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148140;
        }
    }
    ctx->pc = 0x148160u;
label_148160:
    // 0x148160: 0xae0d00dc  sw          $t5, 0xDC($s0)
    ctx->pc = 0x148160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 13));
label_148164:
    // 0x148164: 0xc052092  jal         func_148248
    ctx->pc = 0x148164u;
    SET_GPR_U32(ctx, 31, 0x14816Cu);
    ctx->pc = 0x148168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148164u;
    // 0x148168: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148248u, 0x148164u, 0x14816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14816Cu;
label_14816c:
    // 0x14816c: 0x8e0e00d0  lw          $t6, 0xD0($s0)
    ctx->pc = 0x14816cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x148170: 0x95cf002e  lhu         $t7, 0x2E($t6)
    ctx->pc = 0x148170u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 46)));
    // 0x148174: 0x31ef2000  andi        $t7, $t7, 0x2000
    ctx->pc = 0x148174u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8192);
    // 0x148178: 0x55e0fff2  bnel        $t7, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x148178u;
    {
        const bool branch_taken_0x148178 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x148178) {
            ctx->pc = 0x14817Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148178u;
            // 0x14817c: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148144;
        }
    }
    ctx->pc = 0x148180u;
    // 0x148180: 0x960f00e4  lhu         $t7, 0xE4($s0)
    ctx->pc = 0x148180u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x148184: 0x55e0ffef  bnel        $t7, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x148184u;
    {
        const bool branch_taken_0x148184 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x148184) {
            ctx->pc = 0x148188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x148184u;
            // 0x148188: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148144;
        }
    }
    ctx->pc = 0x14818Cu;
    // 0x14818c: 0x8e0f00dc  lw          $t7, 0xDC($s0)
    ctx->pc = 0x14818cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x148190: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x148190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x148194: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x148194u;
    {
        const bool branch_taken_0x148194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148194u;
        // 0x148198: 0xae0f00dc  sw          $t7, 0xDC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148194) {
            ctx->pc = 0x148140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148140;
        }
    }
    ctx->pc = 0x14819Cu;
    // 0x14819c: 0x0  nop
    ctx->pc = 0x14819cu;
    // NOP
label_1481a0:
    // 0x1481a0: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1481A0u;
    {
        const bool branch_taken_0x1481a0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1481A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1481A0u;
        // 0x1481a4: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1481a0) {
            ctx->pc = 0x1481C0u;
            goto label_1481c0;
        }
    }
    ctx->pc = 0x1481A8u;
    // 0x1481a8: 0x55cfffe6  bnel        $t6, $t7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1481A8u;
    {
        const bool branch_taken_0x1481a8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1481a8) {
            ctx->pc = 0x1481ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1481A8u;
            // 0x1481ac: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148144;
        }
    }
    ctx->pc = 0x1481B0u;
    // 0x1481b0: 0xc0517c4  jal         func_145F10
    ctx->pc = 0x1481B0u;
    SET_GPR_U32(ctx, 31, 0x1481B8u);
    ctx->pc = 0x1481B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1481B0u;
    // 0x1481b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F10u, 0x1481B0u, 0x1481B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1481B8u;
label_1481b8:
    // 0x1481b8: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1481B8u;
    {
        const bool branch_taken_0x1481b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1481BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1481B8u;
        // 0x1481bc: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1481b8) {
            ctx->pc = 0x148144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148144;
        }
    }
    ctx->pc = 0x1481C0u;
label_1481c0:
    // 0x1481c0: 0x316e2000  andi        $t6, $t3, 0x2000
    ctx->pc = 0x1481c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)8192);
    // 0x1481c4: 0x11c0ffde  beqz        $t6, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1481C4u;
    {
        const bool branch_taken_0x1481c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1481C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1481C4u;
        // 0x1481c8: 0xae0f00dc  sw          $t7, 0xDC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1481c4) {
            ctx->pc = 0x148140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148140;
        }
    }
    ctx->pc = 0x1481CCu;
    // 0x1481cc: 0x948e0030  lhu         $t6, 0x30($a0)
    ctx->pc = 0x1481ccu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1481d0: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x1481d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1481d4: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1481d4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1481d8: 0x11e0ffd9  beqz        $t7, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1481D8u;
    {
        const bool branch_taken_0x1481d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1481DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1481D8u;
        // 0x1481dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1481d8) {
            ctx->pc = 0x148140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148140;
        }
    }
    ctx->pc = 0x1481E0u;
    // 0x1481e0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1481e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1481e4: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1481E4u;
    SET_GPR_U32(ctx, 31, 0x1481ECu);
    ctx->pc = 0x1481E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1481E4u;
    // 0x1481e8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1481E4u, 0x1481ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1481ECu;
label_1481ec:
    // 0x1481ec: 0x8e0d00ec  lw          $t5, 0xEC($s0)
    ctx->pc = 0x1481ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x1481f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1481f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1481f4: 0x8e0b00d0  lw          $t3, 0xD0($s0)
    ctx->pc = 0x1481f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x1481f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1481f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1481fc: 0x7baf0030  lq          $t7, 0x30($sp)
    ctx->pc = 0x1481fcu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x148200: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x148200u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x148204: 0xafab002c  sw          $t3, 0x2C($sp)
    ctx->pc = 0x148204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 11));
    // 0x148208: 0xd61c0  sll         $t4, $t5, 7
    ctx->pc = 0x148208u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 13), 7));
    // 0x14820c: 0x7faf0010  sq          $t7, 0x10($sp)
    ctx->pc = 0x14820cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 15));
    // 0x148210: 0x7bae0020  lq          $t6, 0x20($sp)
    ctx->pc = 0x148210u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148214: 0x7fae0000  sq          $t6, 0x0($sp)
    ctx->pc = 0x148214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 14));
    // 0x148218: 0xae0d00ec  sw          $t5, 0xEC($s0)
    ctx->pc = 0x148218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 13));
    // 0x14821c: 0x8d65005c  lw          $a1, 0x5C($t3)
    ctx->pc = 0x14821cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 92)));
    // 0x148220: 0xc051844  jal         func_146110
    ctx->pc = 0x148220u;
    SET_GPR_U32(ctx, 31, 0x148228u);
    ctx->pc = 0x148224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148220u;
    // 0x148224: 0xac2821  addu        $a1, $a1, $t4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146110u, 0x148220u, 0x148228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148228u;
label_148228:
    // 0x148228: 0x8e0f00e0  lw          $t7, 0xE0($s0)
    ctx->pc = 0x148228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x14822c: 0x960e00e4  lhu         $t6, 0xE4($s0)
    ctx->pc = 0x14822cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x148230: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x148230u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x148234: 0xae0000dc  sw          $zero, 0xDC($s0)
    ctx->pc = 0x148234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
    // 0x148238: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x148238u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x14823c: 0xae0f00e0  sw          $t7, 0xE0($s0)
    ctx->pc = 0x14823cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 15));
    // 0x148240: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x148240u;
    {
        const bool branch_taken_0x148240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148240u;
        // 0x148244: 0xa60e00e4  sh          $t6, 0xE4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 228), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148240) {
            ctx->pc = 0x148140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148140;
        }
    }
    ctx->pc = 0x148248u;
}
