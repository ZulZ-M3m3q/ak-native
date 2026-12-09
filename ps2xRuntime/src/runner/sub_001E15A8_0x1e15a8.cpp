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

// Function: sub_001E15A8
// Address: 0x1e15a8 - 0x1e19d0
void sub_001E15A8_0x1e15a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E15A8_0x1e15a8");
#endif

    switch (ctx->pc) {
        case 0x1e15f8u: goto label_1e15f8;
        case 0x1e161cu: goto label_1e161c;
        case 0x1e1658u: goto label_1e1658;
        case 0x1e1694u: goto label_1e1694;
        case 0x1e169cu: goto label_1e169c;
        case 0x1e16e4u: goto label_1e16e4;
        case 0x1e172cu: goto label_1e172c;
        case 0x1e1750u: goto label_1e1750;
        case 0x1e178cu: goto label_1e178c;
        case 0x1e17bcu: goto label_1e17bc;
        case 0x1e17e0u: goto label_1e17e0;
        case 0x1e181cu: goto label_1e181c;
        case 0x1e1854u: goto label_1e1854;
        case 0x1e185cu: goto label_1e185c;
        case 0x1e18bcu: goto label_1e18bc;
        case 0x1e1918u: goto label_1e1918;
        case 0x1e193cu: goto label_1e193c;
        case 0x1e1978u: goto label_1e1978;
        default: break;
    }

    ctx->pc = 0x1e15a8u;

    // 0x1e15a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e15a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e15ac: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e15acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e15b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e15b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15b4: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x1e15b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x1e15b8: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x1e15b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x1e15bc: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1e15bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15c0: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1e15c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1e15c4: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x1e15c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15c8: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1e15c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1e15cc: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x1e15ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15d0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1e15d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1e15d4: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x1e15d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15d8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1e15d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1e15dc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1e15dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15e0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1e15e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1e15e4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1e15e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15e8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1e15e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1e15ec: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1e15ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15f0: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E15F0u;
    SET_GPR_U32(ctx, 31, 0x1E15F8u);
    ctx->pc = 0x1E15F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E15F0u;
    // 0x1e15f4: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E15F0u, 0x1E15F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E15F8u;
label_1e15f8:
    // 0x1e15f8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e15f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e15fc: 0x3c033800  lui         $v1, 0x3800
    ctx->pc = 0x1e15fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14336 << 16));
    // 0x1e1600: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e1600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e1604: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x1e1604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x1e1608: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e1608u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1e160c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e160cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1610: 0xae200828  sw          $zero, 0x828($s1)
    ctx->pc = 0x1e1610u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    // 0x1e1614: 0xc0788ea  jal         func_1E23A8
    ctx->pc = 0x1E1614u;
    SET_GPR_U32(ctx, 31, 0x1E161Cu);
    ctx->pc = 0x1E1618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1614u;
    // 0x1e1618: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E23A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E23A8u, 0x1E1614u, 0x1E161Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E161Cu;
label_1e161c:
    // 0x1e161c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e161cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1620: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e1620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1624: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e1624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1628: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x1e1628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x1e162c: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x1e162cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x1e1630: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e1630u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u)); // MMIO: 0x10002020
    // 0x1e1634: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x1e1634u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x1e1638: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x1e1638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e163c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e163cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e1640: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1640u;
    {
        const bool branch_taken_0x1e1640 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1E1644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1640u;
        // 0x1e1644: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1640) {
            ctx->pc = 0x1E1658u;
            goto label_1e1658;
        }
    }
    ctx->pc = 0x1E1648u;
    // 0x1e1648: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x1e1648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x1e164c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1e164cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1e1650: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1650u;
    {
        const bool branch_taken_0x1e1650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1650u;
        // 0x1e1654: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1650) {
            ctx->pc = 0x1E165Cu;
            goto label_1e165c;
        }
    }
    ctx->pc = 0x1E1658u;
label_1e1658:
    // 0x1e1658: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1e1658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1e165c:
    // 0x1e165c: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x1e165cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x1e1660: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x1e1660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1e1664: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x1e1664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e1668: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e1668u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e166c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1e166cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e1670: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1e1670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1e1674: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x1e1674u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    // 0x1e1678: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1678u;
    {
        const bool branch_taken_0x1e1678 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1678u;
        // 0x1e167c: 0x38403  sra         $s0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1678) {
            ctx->pc = 0x1E169Cu;
            goto label_1e169c;
        }
    }
    ctx->pc = 0x1E1680u;
    // 0x1e1680: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1680u;
    {
        const bool branch_taken_0x1e1680 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1680u;
        // 0x1e1684: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1680) {
            ctx->pc = 0x1E16A0u;
            goto label_1e16a0;
        }
    }
    ctx->pc = 0x1E1688u;
    // 0x1e1688: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e168c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E168Cu;
    SET_GPR_U32(ctx, 31, 0x1E1694u);
    ctx->pc = 0x1E1690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E168Cu;
    // 0x1e1690: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E168Cu, 0x1E1694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1694u;
label_1e1694:
    // 0x1e1694: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1694u;
    {
        const bool branch_taken_0x1e1694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1694u;
        // 0x1e1698: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1694) {
            ctx->pc = 0x1E16A0u;
            goto label_1e16a0;
        }
    }
    ctx->pc = 0x1E169Cu;
label_1e169c:
    // 0x1e169c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e169cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e16a0:
    // 0x1e16a0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e16a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e16a4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e16a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e16a8: 0x2423004  sllv        $a2, $v0, $s2
    ctx->pc = 0x1e16a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x1e16ac: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x1e16acu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x1e16b0: 0x1a00000c  blez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E16B0u;
    {
        const bool branch_taken_0x1e16b0 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1E16B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E16B0u;
        // 0x1e16b4: 0x75200b  movn        $a0, $v1, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e16b0) {
            ctx->pc = 0x1E16E4u;
            goto label_1e16e4;
        }
    }
    ctx->pc = 0x1E16B8u;
    // 0x1e16b8: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1e16b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e16bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1e16bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1e16c0: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x1e16c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x1e16c4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e16c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e16c8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1e16c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1e16cc: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x1e16ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1e16d0: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E16D0u;
    {
        const bool branch_taken_0x1e16d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E16D0u;
        // 0x1e16d4: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e16d0) {
            ctx->pc = 0x1E1718u;
            goto label_1e1718;
        }
    }
    ctx->pc = 0x1E16D8u;
    // 0x1e16d8: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1e16d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1e16dc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E16DCu;
    {
        const bool branch_taken_0x1e16dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E16E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E16DCu;
        // 0x1e16e0: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e16dc) {
            ctx->pc = 0x1E1714u;
            goto label_1e1714;
        }
    }
    ctx->pc = 0x1E16E4u;
label_1e16e4:
    // 0x1e16e4: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E16E4u;
    {
        const bool branch_taken_0x1e16e4 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1E16E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E16E4u;
        // 0x1e16e8: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e16e4) {
            ctx->pc = 0x1E1718u;
            goto label_1e1718;
        }
    }
    ctx->pc = 0x1E16ECu;
    // 0x1e16ec: 0x101027  nor         $v0, $zero, $s0
    ctx->pc = 0x1e16ecu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x1e16f0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1e16f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1e16f4: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x1e16f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x1e16f8: 0x61823  negu        $v1, $a2
    ctx->pc = 0x1e16f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x1e16fc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e16fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e1700: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x1e1700u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1e1704: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1e1704u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e1708: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1708u;
    {
        const bool branch_taken_0x1e1708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1708u;
        // 0x1e170c: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1708) {
            ctx->pc = 0x1E1714u;
            goto label_1e1714;
        }
    }
    ctx->pc = 0x1E1710u;
    // 0x1e1710: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1e1710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1e1714:
    // 0x1e1714: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1e1714u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1e1718:
    // 0x1e1718: 0x95100a  movz        $v0, $a0, $s5
    ctx->pc = 0x1e1718u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x1e171c: 0x12e00025  beqz        $s7, . + 4 + (0x25 << 2)
    ctx->pc = 0x1E171Cu;
    {
        const bool branch_taken_0x1e171c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E171Cu;
        // 0x1e1720: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e171c) {
            ctx->pc = 0x1E17B4u;
            goto label_1e17b4;
        }
    }
    ctx->pc = 0x1E1724u;
    // 0x1e1724: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E1724u;
    SET_GPR_U32(ctx, 31, 0x1E172Cu);
    ctx->pc = 0x1E1728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1724u;
    // 0x1e1728: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E1724u, 0x1E172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E172Cu;
label_1e172c:
    // 0x1e172c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e172cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1730: 0x3c033c00  lui         $v1, 0x3C00
    ctx->pc = 0x1e1730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15360 << 16));
    // 0x1e1734: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e1734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e1738: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x1e1738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x1e173c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e173cu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1e1740: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1744: 0xae200828  sw          $zero, 0x828($s1)
    ctx->pc = 0x1e1744u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    // 0x1e1748: 0xc0788ea  jal         func_1E23A8
    ctx->pc = 0x1E1748u;
    SET_GPR_U32(ctx, 31, 0x1E1750u);
    ctx->pc = 0x1E174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1748u;
    // 0x1e174c: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E23A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E23A8u, 0x1E1748u, 0x1E1750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1750u;
label_1e1750:
    // 0x1e1750: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e1750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1754: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e1754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1758: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e1758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e175c: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x1e175cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x1e1760: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x1e1760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x1e1764: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e1764u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u)); // MMIO: 0x10002020
    // 0x1e1768: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x1e1768u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x1e176c: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x1e176cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e1770: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e1770u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e1774: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1774u;
    {
        const bool branch_taken_0x1e1774 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1E1778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1774u;
        // 0x1e1778: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1774) {
            ctx->pc = 0x1E178Cu;
            goto label_1e178c;
        }
    }
    ctx->pc = 0x1E177Cu;
    // 0x1e177c: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x1e177cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x1e1780: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1e1780u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1e1784: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1784u;
    {
        const bool branch_taken_0x1e1784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1784u;
        // 0x1e1788: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1784) {
            ctx->pc = 0x1E1790u;
            goto label_1e1790;
        }
    }
    ctx->pc = 0x1E178Cu;
label_1e178c:
    // 0x1e178c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1e178cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1e1790:
    // 0x1e1790: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x1e1790u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x1e1794: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x1e1794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1e1798: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x1e1798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e179c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e179cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e17a0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1e17a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e17a4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1e17a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1e17a8: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x1e17a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    // 0x1e17ac: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x1e17acu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1e17b0: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x1e17b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
label_1e17b4:
    // 0x1e17b4: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E17B4u;
    SET_GPR_U32(ctx, 31, 0x1E17BCu);
    ctx->pc = 0x1E17B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E17B4u;
    // 0x1e17b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E17B4u, 0x1E17BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17BCu;
label_1e17bc:
    // 0x1e17bc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e17bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e17c0: 0x3c033800  lui         $v1, 0x3800
    ctx->pc = 0x1e17c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14336 << 16));
    // 0x1e17c4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e17c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e17c8: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x1e17c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x1e17cc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e17ccu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1e17d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e17d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e17d4: 0xae200828  sw          $zero, 0x828($s1)
    ctx->pc = 0x1e17d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    // 0x1e17d8: 0xc0788ea  jal         func_1E23A8
    ctx->pc = 0x1E17D8u;
    SET_GPR_U32(ctx, 31, 0x1E17E0u);
    ctx->pc = 0x1E17DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E17D8u;
    // 0x1e17dc: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E23A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E23A8u, 0x1E17D8u, 0x1E17E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17E0u;
label_1e17e0:
    // 0x1e17e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e17e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e17e4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e17e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e17e8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e17e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e17ec: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x1e17ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x1e17f0: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x1e17f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x1e17f4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e17f4u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u)); // MMIO: 0x10002020
    // 0x1e17f8: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x1e17f8u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x1e17fc: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x1e17fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e1800: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e1800u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e1804: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1804u;
    {
        const bool branch_taken_0x1e1804 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1E1808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1804u;
        // 0x1e1808: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1804) {
            ctx->pc = 0x1E181Cu;
            goto label_1e181c;
        }
    }
    ctx->pc = 0x1E180Cu;
    // 0x1e180c: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x1e180cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x1e1810: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1e1810u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1e1814: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1814u;
    {
        const bool branch_taken_0x1e1814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1814u;
        // 0x1e1818: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1814) {
            ctx->pc = 0x1E1820u;
            goto label_1e1820;
        }
    }
    ctx->pc = 0x1E181Cu;
label_1e181c:
    // 0x1e181c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1e181cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1e1820:
    // 0x1e1820: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x1e1820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x1e1824: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x1e1824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1e1828: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x1e1828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e182c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e182cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e1830: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1e1830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e1834: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1e1834u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1e1838: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x1e1838u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    // 0x1e183c: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E183Cu;
    {
        const bool branch_taken_0x1e183c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E183Cu;
        // 0x1e1840: 0x38403  sra         $s0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e183c) {
            ctx->pc = 0x1E185Cu;
            goto label_1e185c;
        }
    }
    ctx->pc = 0x1E1844u;
    // 0x1e1844: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1844u;
    {
        const bool branch_taken_0x1e1844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1844u;
        // 0x1e1848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1844) {
            ctx->pc = 0x1E185Cu;
            goto label_1e185c;
        }
    }
    ctx->pc = 0x1E184Cu;
    // 0x1e184c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E184Cu;
    SET_GPR_U32(ctx, 31, 0x1E1854u);
    ctx->pc = 0x1E1850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E184Cu;
    // 0x1e1850: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E184Cu, 0x1E1854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1854u;
label_1e1854:
    // 0x1e1854: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1854u;
    {
        const bool branch_taken_0x1e1854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1854u;
        // 0x1e1858: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1854) {
            ctx->pc = 0x1E1860u;
            goto label_1e1860;
        }
    }
    ctx->pc = 0x1E185Cu;
label_1e185c:
    // 0x1e185c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e185cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e1860:
    // 0x1e1860: 0x52c00005  beql        $s6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1860u;
    {
        const bool branch_taken_0x1e1860 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1860) {
            ctx->pc = 0x1E1864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1860u;
            // 0x1e1864: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1878u;
            goto label_1e1878;
        }
    }
    ctx->pc = 0x1E1868u;
    // 0x1e1868: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1e1868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1e186c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1e186cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e1870: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1e1870u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1e1874: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1e1874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1e1878:
    // 0x1e1878: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e1878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e187c: 0x2823004  sllv        $a2, $v0, $s4
    ctx->pc = 0x1e187cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 20) & 0x1F));
    // 0x1e1880: 0x26670004  addiu       $a3, $s3, 0x4
    ctx->pc = 0x1e1880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1e1884: 0x41043  sra         $v0, $a0, 1
    ctx->pc = 0x1e1884u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 1));
    // 0x1e1888: 0x1a00000c  blez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E1888u;
    {
        const bool branch_taken_0x1e1888 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1E188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1888u;
        // 0x1e188c: 0x55200b  movn        $a0, $v0, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1888) {
            ctx->pc = 0x1E18BCu;
            goto label_1e18bc;
        }
    }
    ctx->pc = 0x1E1890u;
    // 0x1e1890: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1e1890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e1894: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1e1894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1e1898: 0x2821004  sllv        $v0, $v0, $s4
    ctx->pc = 0x1e1898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 20) & 0x1F));
    // 0x1e189c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e189cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e18a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1e18a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1e18a4: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x1e18a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1e18a8: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E18A8u;
    {
        const bool branch_taken_0x1e18a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E18ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E18A8u;
        // 0x1e18ac: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e18a8) {
            ctx->pc = 0x1E18F0u;
            goto label_1e18f0;
        }
    }
    ctx->pc = 0x1E18B0u;
    // 0x1e18b0: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1e18b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1e18b4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E18B4u;
    {
        const bool branch_taken_0x1e18b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E18B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E18B4u;
        // 0x1e18b8: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e18b4) {
            ctx->pc = 0x1E18ECu;
            goto label_1e18ec;
        }
    }
    ctx->pc = 0x1E18BCu;
label_1e18bc:
    // 0x1e18bc: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E18BCu;
    {
        const bool branch_taken_0x1e18bc = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1E18C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E18BCu;
        // 0x1e18c0: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e18bc) {
            ctx->pc = 0x1E18F0u;
            goto label_1e18f0;
        }
    }
    ctx->pc = 0x1E18C4u;
    // 0x1e18c4: 0x101027  nor         $v0, $zero, $s0
    ctx->pc = 0x1e18c4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x1e18c8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1e18c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1e18cc: 0x2821004  sllv        $v0, $v0, $s4
    ctx->pc = 0x1e18ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 20) & 0x1F));
    // 0x1e18d0: 0x61823  negu        $v1, $a2
    ctx->pc = 0x1e18d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x1e18d4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e18d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e18d8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x1e18d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1e18dc: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1e18dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e18e0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E18E0u;
    {
        const bool branch_taken_0x1e18e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E18E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E18E0u;
        // 0x1e18e4: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e18e0) {
            ctx->pc = 0x1E18ECu;
            goto label_1e18ec;
        }
    }
    ctx->pc = 0x1E18E8u;
    // 0x1e18e8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1e18e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1e18ec:
    // 0x1e18ec: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1e18ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1e18f0:
    // 0x1e18f0: 0x95100a  movz        $v0, $a0, $s5
    ctx->pc = 0x1e18f0u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x1e18f4: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E18F4u;
    {
        const bool branch_taken_0x1e18f4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E18F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E18F4u;
        // 0x1e18f8: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e18f4) {
            ctx->pc = 0x1E1908u;
            goto label_1e1908;
        }
    }
    ctx->pc = 0x1E18FCu;
    // 0x1e18fc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1e18fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1e1900: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e1900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e1904: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1e1904u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_1e1908:
    // 0x1e1908: 0x12e00026  beqz        $s7, . + 4 + (0x26 << 2)
    ctx->pc = 0x1E1908u;
    {
        const bool branch_taken_0x1e1908 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1908u;
        // 0x1e190c: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1908) {
            ctx->pc = 0x1E19A4u;
            goto label_1e19a4;
        }
    }
    ctx->pc = 0x1E1910u;
    // 0x1e1910: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E1910u;
    SET_GPR_U32(ctx, 31, 0x1E1918u);
    ctx->pc = 0x1E1914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1910u;
    // 0x1e1914: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E1910u, 0x1E1918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1918u;
label_1e1918:
    // 0x1e1918: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e1918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e191c: 0x3c033c00  lui         $v1, 0x3C00
    ctx->pc = 0x1e191cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15360 << 16));
    // 0x1e1920: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e1920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e1924: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x1e1924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x1e1928: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e1928u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1e192c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e192cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1930: 0xae200828  sw          $zero, 0x828($s1)
    ctx->pc = 0x1e1930u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    // 0x1e1934: 0xc0788ea  jal         func_1E23A8
    ctx->pc = 0x1E1934u;
    SET_GPR_U32(ctx, 31, 0x1E193Cu);
    ctx->pc = 0x1E1938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1934u;
    // 0x1e1938: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E23A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E23A8u, 0x1E1934u, 0x1E193Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E193Cu;
label_1e193c:
    // 0x1e193c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e193cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1940: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e1940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1944: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e1944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1948: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x1e1948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x1e194c: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x1e194cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x1e1950: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e1950u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u)); // MMIO: 0x10002020
    // 0x1e1954: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x1e1954u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x1e1958: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x1e1958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e195c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e195cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e1960: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1960u;
    {
        const bool branch_taken_0x1e1960 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1E1964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1960u;
        // 0x1e1964: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1960) {
            ctx->pc = 0x1E1978u;
            goto label_1e1978;
        }
    }
    ctx->pc = 0x1E1968u;
    // 0x1e1968: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x1e1968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x1e196c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1e196cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1e1970: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1970u;
    {
        const bool branch_taken_0x1e1970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1970u;
        // 0x1e1974: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1970) {
            ctx->pc = 0x1E197Cu;
            goto label_1e197c;
        }
    }
    ctx->pc = 0x1E1978u;
label_1e1978:
    // 0x1e1978: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1e1978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1e197c:
    // 0x1e197c: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x1e197cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x1e1980: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x1e1980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1e1984: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x1e1984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e1988: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e1988u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e198c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1e198cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e1990: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1e1990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1e1994: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x1e1994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    // 0x1e1998: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x1e1998u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1e199c: 0xafc30004  sw          $v1, 0x4($fp)
    ctx->pc = 0x1e199cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 3));
    // 0x1e19a0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1e19a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1e19a4:
    // 0x1e19a4: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x1e19a4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e19a8: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x1e19a8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e19ac: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1e19acu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e19b0: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1e19b0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e19b4: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1e19b4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e19b8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1e19b8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e19bc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e19bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e19c0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e19c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e19c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e19c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e19c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E19C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E19CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E19C8u;
        // 0x1e19cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E19C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E19D0u;
}
