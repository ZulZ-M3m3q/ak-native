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

// Function: sub_00227298
// Address: 0x227298 - 0x227430
void sub_00227298_0x227298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227298_0x227298");
#endif

    switch (ctx->pc) {
        case 0x2272d4u: goto label_2272d4;
        case 0x227304u: goto label_227304;
        case 0x22733cu: goto label_22733c;
        case 0x227380u: goto label_227380;
        case 0x22739cu: goto label_22739c;
        case 0x2273c8u: goto label_2273c8;
        case 0x2273f0u: goto label_2273f0;
        default: break;
    }

    ctx->pc = 0x227298u;

    // 0x227298: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x227298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22729c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22729cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2272a0: 0x25ef7e50  addiu       $t7, $t7, 0x7E50
    ctx->pc = 0x2272a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32336));
    // 0x2272a4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2272a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2272a8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x2272a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x2272ac: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x2272acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x2272b0: 0x24900008  addiu       $s0, $a0, 0x8
    ctx->pc = 0x2272b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2272b4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2272b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2272b8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2272b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2272bc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2272bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2272c0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2272c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x2272c4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2272c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2272c8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x2272c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x2272cc: 0xc089a4c  jal         func_226930
    ctx->pc = 0x2272CCu;
    SET_GPR_U32(ctx, 31, 0x2272D4u);
    ctx->pc = 0x2272D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2272CCu;
    // 0x2272d0: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2272CCu, 0x2272D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2272D4u;
label_2272d4:
    // 0x2272d4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2272d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2272d8: 0x268d0018  addiu       $t5, $s4, 0x18
    ctx->pc = 0x2272d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x2272dc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2272dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x2272e0: 0x240c000f  addiu       $t4, $zero, 0xF
    ctx->pc = 0x2272e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2272e4: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x2272e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2272e8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2272e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2272ec: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2272ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2272f0: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x2272f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x2272f4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2272f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2272f8: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x2272f8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x2272fc: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2272fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x227300: 0xadce000c  sw          $t6, 0xC($t6)
    ctx->pc = 0x227300u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 14));
label_227304:
    // 0x227304: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x227304u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x227308: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x227308u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x22730c: 0xadab0004  sw          $t3, 0x4($t5)
    ctx->pc = 0x22730cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 11));
    // 0x227310: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x227310u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
    // 0x227314: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x227314u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    // 0x227318: 0x158bfffa  bne         $t4, $t3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x227318u;
    {
        const bool branch_taken_0x227318 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        ctx->pc = 0x22731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227318u;
        // 0x22731c: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227318) {
            ctx->pc = 0x227304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227304;
        }
    }
    ctx->pc = 0x227320u;
    // 0x227320: 0xae800118  sw          $zero, 0x118($s4)
    ctx->pc = 0x227320u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 280), GPR_U32(ctx, 0));
    // 0x227324: 0x268f0128  addiu       $t7, $s4, 0x128
    ctx->pc = 0x227324u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 296));
    // 0x227328: 0xae80011c  sw          $zero, 0x11C($s4)
    ctx->pc = 0x227328u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 284), GPR_U32(ctx, 0));
    // 0x22732c: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x22732cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x227330: 0xae800120  sw          $zero, 0x120($s4)
    ctx->pc = 0x227330u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 288), GPR_U32(ctx, 0));
    // 0x227334: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x227334u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x227338: 0xae800124  sw          $zero, 0x124($s4)
    ctx->pc = 0x227338u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 292), GPR_U32(ctx, 0));
label_22733c:
    // 0x22733c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x22733cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x227340: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x227340u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x227344: 0x0  nop
    ctx->pc = 0x227344u;
    // NOP
    // 0x227348: 0x0  nop
    ctx->pc = 0x227348u;
    // NOP
    // 0x22734c: 0x0  nop
    ctx->pc = 0x22734cu;
    // NOP
    // 0x227350: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x227350u;
    {
        const bool branch_taken_0x227350 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x227354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227350u;
        // 0x227354: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227350) {
            ctx->pc = 0x22733Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22733c;
        }
    }
    ctx->pc = 0x227358u;
    // 0x227358: 0x268f0138  addiu       $t7, $s4, 0x138
    ctx->pc = 0x227358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 312));
    // 0x22735c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x22735cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x227360: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x227360u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x227364: 0x2691014c  addiu       $s1, $s4, 0x14C
    ctx->pc = 0x227364u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 332));
    // 0x227368: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x227368u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x22736c: 0x26900154  addiu       $s0, $s4, 0x154
    ctx->pc = 0x22736cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 340));
    // 0x227370: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x227370u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x227374: 0x26920164  addiu       $s2, $s4, 0x164
    ctx->pc = 0x227374u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 356));
    // 0x227378: 0xc089a4c  jal         func_226930
    ctx->pc = 0x227378u;
    SET_GPR_U32(ctx, 31, 0x227380u);
    ctx->pc = 0x22737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227378u;
    // 0x22737c: 0x2693017c  addiu       $s3, $s4, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x227378u, 0x227380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227380u;
label_227380:
    // 0x227380: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x227380u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x227384: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x227384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x227388: 0xac420000  sw          $v0, 0x0($v0)
    ctx->pc = 0x227388u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 2));
    // 0x22738c: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x22738cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x227390: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x227390u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x227394: 0xc089a4c  jal         func_226930
    ctx->pc = 0x227394u;
    SET_GPR_U32(ctx, 31, 0x22739Cu);
    ctx->pc = 0x227398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227394u;
    // 0x227398: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x227394u, 0x22739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22739Cu;
label_22739c:
    // 0x22739c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x22739cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2273a0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2273a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2273a4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2273a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x2273a8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2273a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2273ac: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2273acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2273b0: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x2273b0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x2273b4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2273b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2273b8: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x2273b8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x2273bc: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2273bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2273c0: 0xc089a4c  jal         func_226930
    ctx->pc = 0x2273C0u;
    SET_GPR_U32(ctx, 31, 0x2273C8u);
    ctx->pc = 0x2273C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2273C0u;
    // 0x2273c4: 0xadce000c  sw          $t6, 0xC($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2273C0u, 0x2273C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2273C8u;
label_2273c8:
    // 0x2273c8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x2273c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x2273cc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2273ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2273d0: 0xac420000  sw          $v0, 0x0($v0)
    ctx->pc = 0x2273d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 2));
    // 0x2273d4: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x2273d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2273d8: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x2273d8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x2273dc: 0xae80016c  sw          $zero, 0x16C($s4)
    ctx->pc = 0x2273dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 364), GPR_U32(ctx, 0));
    // 0x2273e0: 0xae800170  sw          $zero, 0x170($s4)
    ctx->pc = 0x2273e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 368), GPR_U32(ctx, 0));
    // 0x2273e4: 0xae800174  sw          $zero, 0x174($s4)
    ctx->pc = 0x2273e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 372), GPR_U32(ctx, 0));
    // 0x2273e8: 0xc089a4c  jal         func_226930
    ctx->pc = 0x2273E8u;
    SET_GPR_U32(ctx, 31, 0x2273F0u);
    ctx->pc = 0x2273ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2273E8u;
    // 0x2273ec: 0xae800178  sw          $zero, 0x178($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 376), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2273E8u, 0x2273F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2273F0u;
label_2273f0:
    // 0x2273f0: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x2273f0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x2273f4: 0x268e0184  addiu       $t6, $s4, 0x184
    ctx->pc = 0x2273f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), 388));
    // 0x2273f8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2273f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2273fc: 0xac420000  sw          $v0, 0x0($v0)
    ctx->pc = 0x2273fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 2));
    // 0x227400: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x227400u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x227404: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x227404u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x227408: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x227408u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22740c: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x22740cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x227410: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x227410u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x227414: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x227414u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x227418: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x227418u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x22741c: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x22741cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x227420: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x227420u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x227424: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x227424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x227428: 0x3e00008  jr          $ra
    ctx->pc = 0x227428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227428u;
        // 0x22742c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227430u;
}
