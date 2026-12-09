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

// Function: sub_001B62C8
// Address: 0x1b62c8 - 0x1b6438
void sub_001B62C8_0x1b62c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B62C8_0x1b62c8");
#endif

    switch (ctx->pc) {
        case 0x1b6338u: goto label_1b6338;
        case 0x1b6344u: goto label_1b6344;
        case 0x1b6364u: goto label_1b6364;
        case 0x1b6384u: goto label_1b6384;
        case 0x1b6390u: goto label_1b6390;
        case 0x1b63b8u: goto label_1b63b8;
        case 0x1b63bcu: goto label_1b63bc;
        case 0x1b63c8u: goto label_1b63c8;
        case 0x1b63ccu: goto label_1b63cc;
        case 0x1b63f4u: goto label_1b63f4;
        case 0x1b640cu: goto label_1b640c;
        case 0x1b6414u: goto label_1b6414;
        case 0x1b6430u: goto label_1b6430;
        default: break;
    }

    ctx->pc = 0x1b62c8u;

    // 0x1b62c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b62c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b62cc: 0x2caffff0  sltiu       $t7, $a1, -0x10
    ctx->pc = 0x1b62ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4294967280) ? 1 : 0);
    // 0x1b62d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b62d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b62d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b62d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b62d8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b62d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b62dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b62dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62e0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1b62e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1b62e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b62e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62e8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1b62e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1b62ec: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x1b62ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62f0: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1b62f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1b62f4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1b62f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b62f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b62fc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1b62fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6300: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1b6300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1b6304: 0x11e00043  beqz        $t7, . + 4 + (0x43 << 2)
    ctx->pc = 0x1B6304u;
    {
        const bool branch_taken_0x1b6304 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6304u;
        // 0x1b6308: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6304) {
            ctx->pc = 0x1B6414u;
            goto label_1b6414;
        }
    }
    ctx->pc = 0x1B630Cu;
    // 0x1b630c: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1b630cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b6310: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b6310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b6314: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1b6314u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1b6318: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1B6318u;
    {
        const bool branch_taken_0x1b6318 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6318u;
        // 0x1b631c: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6318) {
            ctx->pc = 0x1B6354u;
            goto label_1b6354;
        }
    }
    ctx->pc = 0x1B6320u;
    // 0x1b6320: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b6320u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b6324: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b6324u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b6328: 0x24a5d280  addiu       $a1, $a1, -0x2D80
    ctx->pc = 0x1b6328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955648));
    // 0x1b632c: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x1b632cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1b6330: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B6330u;
    SET_GPR_U32(ctx, 31, 0x1B6338u);
    ctx->pc = 0x1B6334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6330u;
    // 0x1b6334: 0x2484d270  addiu       $a0, $a0, -0x2D90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B6330u, 0x1B6338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6338u;
label_1b6338:
    // 0x1b6338: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b6338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b633c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B633Cu;
    SET_GPR_U32(ctx, 31, 0x1B6344u);
    ctx->pc = 0x1B6340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B633Cu;
    // 0x1b6340: 0x2484d2a8  addiu       $a0, $a0, -0x2D58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B633Cu, 0x1B6344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6344u;
label_1b6344:
    // 0x1b6344: 0x0  nop
    ctx->pc = 0x1b6344u;
    // NOP
    // 0x1b6348: 0xd  break       0
    ctx->pc = 0x1b6348u;
    runtime->handleBreak(rdram, ctx);
    // 0x1b634c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1b634cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b6350: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x1b6350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_1b6354:
    // 0x1b6354: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x1b6354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1b6358: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x1b6358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x1b635c: 0xc093160  jal         func_24C580
    ctx->pc = 0x1B635Cu;
    SET_GPR_U32(ctx, 31, 0x1B6364u);
    ctx->pc = 0x1B6360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B635Cu;
    // 0x1b6360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C580u, 0x1B635Cu, 0x1B6364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6364u;
label_1b6364:
    // 0x1b6364: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B6364u;
    {
        const bool branch_taken_0x1b6364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6364u;
        // 0x1b6368: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6364) {
            ctx->pc = 0x1B6398u;
            goto label_1b6398;
        }
    }
    ctx->pc = 0x1B636Cu;
    // 0x1b636c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b636cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b6370: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b6370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b6374: 0x24a5d280  addiu       $a1, $a1, -0x2D80
    ctx->pc = 0x1b6374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955648));
    // 0x1b6378: 0x2406005c  addiu       $a2, $zero, 0x5C
    ctx->pc = 0x1b6378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x1b637c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B637Cu;
    SET_GPR_U32(ctx, 31, 0x1B6384u);
    ctx->pc = 0x1B6380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B637Cu;
    // 0x1b6380: 0x2484d270  addiu       $a0, $a0, -0x2D90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B637Cu, 0x1B6384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6384u;
label_1b6384:
    // 0x1b6384: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b6384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b6388: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B6388u;
    SET_GPR_U32(ctx, 31, 0x1B6390u);
    ctx->pc = 0x1B638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6388u;
    // 0x1b638c: 0x2484d2a8  addiu       $a0, $a0, -0x2D58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B6388u, 0x1B6390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6390u;
label_1b6390:
    // 0x1b6390: 0x0  nop
    ctx->pc = 0x1b6390u;
    // NOP
    // 0x1b6394: 0xd  break       0
    ctx->pc = 0x1b6394u;
    runtime->handleBreak(rdram, ctx);
label_1b6398:
    // 0x1b6398: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b6398u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b639c: 0x166f0015  bne         $s3, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B639Cu;
    {
        const bool branch_taken_0x1b639c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B639Cu;
        // 0x1b63a0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b639c) {
            ctx->pc = 0x1B63F4u;
            goto label_1b63f4;
        }
    }
    ctx->pc = 0x1B63A4u;
    // 0x1b63a4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1b63a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63a8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1b63a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b63acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63b0: 0xc064e82  jal         func_193A08
    ctx->pc = 0x1B63B0u;
    SET_GPR_U32(ctx, 31, 0x1B63B8u);
    ctx->pc = 0x1B63B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B63B0u;
    // 0x1b63b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193A08u, 0x1B63B0u, 0x1B63B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B63B8u;
label_1b63b8:
    // 0x1b63b8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1b63b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1b63bc:
    // 0x1b63bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b63bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63c0: 0xc06d9a2  jal         func_1B6688
    ctx->pc = 0x1B63C0u;
    SET_GPR_U32(ctx, 31, 0x1B63C8u);
    ctx->pc = 0x1B63C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B63C0u;
    // 0x1b63c4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6688u, 0x1B63C0u, 0x1B63C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B63C8u;
label_1b63c8:
    // 0x1b63c8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b63c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b63cc:
    // 0x1b63cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b63ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b63d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b63d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b63d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b63d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b63d8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b63d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b63dc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1b63dcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b63e0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1b63e0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b63e4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1b63e4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b63e8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1b63e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b63ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1B63ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B63F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B63ECu;
        // 0x1b63f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B63ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B63F4u;
label_1b63f4:
    // 0x1b63f4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1b63f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63f8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1b63f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63fc: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1b63fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6400: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b6400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6404: 0xc06dfae  jal         func_1B7EB8
    ctx->pc = 0x1B6404u;
    SET_GPR_U32(ctx, 31, 0x1B640Cu);
    ctx->pc = 0x1B6408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6404u;
    // 0x1b6408: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7EB8u, 0x1B6404u, 0x1B640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B640Cu;
label_1b640c:
    // 0x1b640c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B640Cu;
    {
        const bool branch_taken_0x1b640c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B640Cu;
        // 0x1b6410: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b640c) {
            ctx->pc = 0x1B63BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b63bc;
        }
    }
    ctx->pc = 0x1B6414u;
label_1b6414:
    // 0x1b6414: 0x30af000f  andi        $t7, $a1, 0xF
    ctx->pc = 0x1b6414u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x1b6418: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x1b6418u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1b641c: 0x240e0060  addiu       $t6, $zero, 0x60
    ctx->pc = 0x1b641cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1b6420: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1b6420u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1b6424: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x1b6424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1b6428: 0xc064e82  jal         func_193A08
    ctx->pc = 0x1B6428u;
    SET_GPR_U32(ctx, 31, 0x1B6430u);
    ctx->pc = 0x1B642Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6428u;
    // 0x1b642c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193A08u, 0x1B6428u, 0x1B6430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6430u;
label_1b6430:
    // 0x1b6430: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1B6430u;
    {
        const bool branch_taken_0x1b6430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6430u;
        // 0x1b6434: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6430) {
            ctx->pc = 0x1B63CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b63cc;
        }
    }
    ctx->pc = 0x1B6438u;
}
