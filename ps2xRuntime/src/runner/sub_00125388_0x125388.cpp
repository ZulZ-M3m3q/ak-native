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

// Function: sub_00125388
// Address: 0x125388 - 0x125528
void sub_00125388_0x125388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125388_0x125388");
#endif

    switch (ctx->pc) {
        case 0x1253b0u: goto label_1253b0;
        case 0x1253b4u: goto label_1253b4;
        case 0x1253bcu: goto label_1253bc;
        case 0x1253e0u: goto label_1253e0;
        case 0x1253e8u: goto label_1253e8;
        case 0x1253f4u: goto label_1253f4;
        case 0x125430u: goto label_125430;
        case 0x125448u: goto label_125448;
        case 0x125468u: goto label_125468;
        case 0x125470u: goto label_125470;
        case 0x12547cu: goto label_12547c;
        case 0x12549cu: goto label_12549c;
        case 0x1254a4u: goto label_1254a4;
        case 0x1254bcu: goto label_1254bc;
        case 0x1254dcu: goto label_1254dc;
        case 0x1254e4u: goto label_1254e4;
        default: break;
    }

    ctx->pc = 0x125388u;

    // 0x125388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x125388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12538c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12538cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x125390: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x125390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x125394: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x125394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x125398: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x125398u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12539c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12539cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1253a0: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1253a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1253a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1253a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1253a8: 0xc043f5c  jal         func_10FD70
    ctx->pc = 0x1253A8u;
    SET_GPR_U32(ctx, 31, 0x1253B0u);
    ctx->pc = 0x1253ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1253A8u;
    // 0x1253ac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD70u, 0x1253A8u, 0x1253B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253B0u;
label_1253b0:
    // 0x1253b0: 0xae42012c  sw          $v0, 0x12C($s2)
    ctx->pc = 0x1253b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 300), GPR_U32(ctx, 2));
label_1253b4:
    // 0x1253b4: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x1253B4u;
    SET_GPR_U32(ctx, 31, 0x1253BCu);
    ctx->pc = 0x1253B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1253B4u;
    // 0x1253b8: 0x8e2400d0  lw          $a0, 0xD0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x1253B4u, 0x1253BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253BCu;
label_1253bc:
    // 0x1253bc: 0xae2200d8  sw          $v0, 0xD8($s1)
    ctx->pc = 0x1253bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 2));
    // 0x1253c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1253c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1253c4: 0x8e47012c  lw          $a3, 0x12C($s2)
    ctx->pc = 0x1253c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 300)));
    // 0x1253c8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1253c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1253cc: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x1253ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x1253d0: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1253d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1253d4: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x1253d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x1253d8: 0xc065a58  jal         func_196960
    ctx->pc = 0x1253D8u;
    SET_GPR_U32(ctx, 31, 0x1253E0u);
    ctx->pc = 0x1253DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1253D8u;
    // 0x1253dc: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x1253D8u, 0x1253E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253E0u;
label_1253e0:
    // 0x1253e0: 0xc04340e  jal         func_10D038
    ctx->pc = 0x1253E0u;
    SET_GPR_U32(ctx, 31, 0x1253E8u);
    ctx->pc = 0x1253E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1253E0u;
    // 0x1253e4: 0x8e2400d0  lw          $a0, 0xD0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x1253E0u, 0x1253E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1253E8u;
label_1253e8:
    // 0x1253e8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1253e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1253ec: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1253ecu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1253f0: 0xae2f00d0  sw          $t7, 0xD0($s1)
    ctx->pc = 0x1253f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 15));
label_1253f4:
    // 0x1253f4: 0x8e2e00d8  lw          $t6, 0xD8($s1)
    ctx->pc = 0x1253f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
    // 0x1253f8: 0x25b00001  addiu       $s0, $t5, 0x1
    ctx->pc = 0x1253f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1253fc: 0x8e47012c  lw          $a3, 0x12C($s2)
    ctx->pc = 0x1253fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 300)));
    // 0x125400: 0x1078c0  sll         $t7, $s0, 3
    ctx->pc = 0x125400u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x125404: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x125404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x125408: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x125408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12540c: 0x729c0  sll         $a1, $a3, 7
    ctx->pc = 0x12540cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 7));
    // 0x125410: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x125410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x125414: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x125414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x125418: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x125418u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x12541c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x12541cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x125420: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x125420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x125424: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x125424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x125428: 0xc065a58  jal         func_196960
    ctx->pc = 0x125428u;
    SET_GPR_U32(ctx, 31, 0x125430u);
    ctx->pc = 0x12542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125428u;
    // 0x12542c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x125428u, 0x125430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125430u;
label_125430:
    // 0x125430: 0x2a0f0003  slti        $t7, $s0, 0x3
    ctx->pc = 0x125430u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x125434: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x125434u;
    {
        const bool branch_taken_0x125434 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x125438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125434u;
        // 0x125438: 0x200682d  daddu       $t5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125434) {
            ctx->pc = 0x1253F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1253f4;
        }
    }
    ctx->pc = 0x12543Cu;
    // 0x12543c: 0x8e2400e0  lw          $a0, 0xE0($s1)
    ctx->pc = 0x12543cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
    // 0x125440: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x125440u;
    SET_GPR_U32(ctx, 31, 0x125448u);
    ctx->pc = 0x125444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125440u;
    // 0x125444: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x125440u, 0x125448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125448u;
label_125448:
    // 0x125448: 0x8e47012c  lw          $a3, 0x12C($s2)
    ctx->pc = 0x125448u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 300)));
    // 0x12544c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x12544cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125450: 0xae2200e8  sw          $v0, 0xE8($s1)
    ctx->pc = 0x125450u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 2));
    // 0x125454: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x125454u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x125458: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x125458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12545c: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x12545cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x125460: 0xc065a58  jal         func_196960
    ctx->pc = 0x125460u;
    SET_GPR_U32(ctx, 31, 0x125468u);
    ctx->pc = 0x125464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125460u;
    // 0x125464: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x125460u, 0x125468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125468u;
label_125468:
    // 0x125468: 0xc04340e  jal         func_10D038
    ctx->pc = 0x125468u;
    SET_GPR_U32(ctx, 31, 0x125470u);
    ctx->pc = 0x12546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125468u;
    // 0x12546c: 0x8e2400e0  lw          $a0, 0xE0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x125468u, 0x125470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125470u;
label_125470:
    // 0x125470: 0x8e2400f0  lw          $a0, 0xF0($s1)
    ctx->pc = 0x125470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x125474: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x125474u;
    SET_GPR_U32(ctx, 31, 0x12547Cu);
    ctx->pc = 0x125478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125474u;
    // 0x125478: 0xae3000e0  sw          $s0, 0xE0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x125474u, 0x12547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12547Cu;
label_12547c:
    // 0x12547c: 0x8e47012c  lw          $a3, 0x12C($s2)
    ctx->pc = 0x12547cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 300)));
    // 0x125480: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x125480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125484: 0xae2200f8  sw          $v0, 0xF8($s1)
    ctx->pc = 0x125484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 2));
    // 0x125488: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x125488u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x12548c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x12548cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x125490: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x125490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x125494: 0xc065a58  jal         func_196960
    ctx->pc = 0x125494u;
    SET_GPR_U32(ctx, 31, 0x12549Cu);
    ctx->pc = 0x125498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125494u;
    // 0x125498: 0x24a5000a  addiu       $a1, $a1, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x125494u, 0x12549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12549Cu;
label_12549c:
    // 0x12549c: 0xc04340e  jal         func_10D038
    ctx->pc = 0x12549Cu;
    SET_GPR_U32(ctx, 31, 0x1254A4u);
    ctx->pc = 0x1254A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12549Cu;
    // 0x1254a0: 0x8e2400f0  lw          $a0, 0xF0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x12549Cu, 0x1254A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1254A4u;
label_1254a4:
    // 0x1254a4: 0xae3000f0  sw          $s0, 0xF0($s1)
    ctx->pc = 0x1254a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 16));
    // 0x1254a8: 0x8e240110  lw          $a0, 0x110($s1)
    ctx->pc = 0x1254a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 272)));
    // 0x1254ac: 0x4820014  bltzl       $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1254ACu;
    {
        const bool branch_taken_0x1254ac = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1254ac) {
            ctx->pc = 0x1254B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1254ACu;
            // 0x1254b0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125500u;
            goto label_125500;
        }
    }
    ctx->pc = 0x1254B4u;
    // 0x1254b4: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x1254B4u;
    SET_GPR_U32(ctx, 31, 0x1254BCu);
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x1254B4u, 0x1254BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1254BCu;
label_1254bc:
    // 0x1254bc: 0x8e47012c  lw          $a3, 0x12C($s2)
    ctx->pc = 0x1254bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 300)));
    // 0x1254c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1254c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1254c4: 0xae220118  sw          $v0, 0x118($s1)
    ctx->pc = 0x1254c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 280), GPR_U32(ctx, 2));
    // 0x1254c8: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x1254c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x1254cc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1254ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1254d0: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x1254d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x1254d4: 0xc065a58  jal         func_196960
    ctx->pc = 0x1254D4u;
    SET_GPR_U32(ctx, 31, 0x1254DCu);
    ctx->pc = 0x1254D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1254D4u;
    // 0x1254d8: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x1254D4u, 0x1254DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1254DCu;
label_1254dc:
    // 0x1254dc: 0xc04340e  jal         func_10D038
    ctx->pc = 0x1254DCu;
    SET_GPR_U32(ctx, 31, 0x1254E4u);
    ctx->pc = 0x1254E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1254DCu;
    // 0x1254e0: 0x8e240110  lw          $a0, 0x110($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x1254DCu, 0x1254E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1254E4u;
label_1254e4:
    // 0x1254e4: 0x8e4f012c  lw          $t7, 0x12C($s2)
    ctx->pc = 0x1254e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 300)));
    // 0x1254e8: 0xae300110  sw          $s0, 0x110($s1)
    ctx->pc = 0x1254e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 272), GPR_U32(ctx, 16));
    // 0x1254ec: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1254ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1254f0: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1254f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1254f4: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x1254f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1254f8: 0xae2f0120  sw          $t7, 0x120($s1)
    ctx->pc = 0x1254f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 288), GPR_U32(ctx, 15));
    // 0x1254fc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1254fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_125500:
    // 0x125500: 0x2a6f0002  slti        $t7, $s3, 0x2
    ctx->pc = 0x125500u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x125504: 0x15e0ffab  bnez        $t7, . + 4 + (-0x55 << 2)
    ctx->pc = 0x125504u;
    {
        const bool branch_taken_0x125504 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x125508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125504u;
        // 0x125508: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125504) {
            ctx->pc = 0x1253B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1253b4;
        }
    }
    ctx->pc = 0x12550Cu;
    // 0x12550c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12550cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125510: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x125510u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x125514: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x125514u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125518: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x125518u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12551c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12551cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125520: 0x3e00008  jr          $ra
    ctx->pc = 0x125520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125520u;
        // 0x125524: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125528u;
}
