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

// Function: sub_001B4840
// Address: 0x1b4840 - 0x1b4a00
void sub_001B4840_0x1b4840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4840_0x1b4840");
#endif

    switch (ctx->pc) {
        case 0x1b48a8u: goto label_1b48a8;
        case 0x1b48b4u: goto label_1b48b4;
        case 0x1b499cu: goto label_1b499c;
        case 0x1b49a4u: goto label_1b49a4;
        case 0x1b49e4u: goto label_1b49e4;
        case 0x1b49ecu: goto label_1b49ec;
        default: break;
    }

    ctx->pc = 0x1b4840u;

    // 0x1b4840: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b4840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b4844: 0x2caf0100  sltiu       $t7, $a1, 0x100
    ctx->pc = 0x1b4844u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b4848: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1b4848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1b484c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1b484cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1b4850: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1b4850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1b4854: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1b4854u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4858: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1b4858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1b485c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b485cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4860: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1b4860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x1b4864: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b4864u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4868: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1b4868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1b486c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1b486cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4870: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x1b4870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
    // 0x1b4874: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x1b4874u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4878: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x1b4878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
    // 0x1b487c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1b487cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4880: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1b4880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1b4884: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x1b4884u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4888: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x1b4888u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b488c: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1B488Cu;
    {
        const bool branch_taken_0x1b488c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B488Cu;
        // 0x1b4890: 0x24060047  addiu       $a2, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b488c) {
            ctx->pc = 0x1B48BCu;
            goto label_1b48bc;
        }
    }
    ctx->pc = 0x1B4894u;
    // 0x1b4894: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4894u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4898: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b4898u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b489c: 0x24a5cf70  addiu       $a1, $a1, -0x3090
    ctx->pc = 0x1b489cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
    // 0x1b48a0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B48A0u;
    SET_GPR_U32(ctx, 31, 0x1B48A8u);
    ctx->pc = 0x1B48A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B48A0u;
    // 0x1b48a4: 0x2484cf60  addiu       $a0, $a0, -0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B48A0u, 0x1B48A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B48A8u;
label_1b48a8:
    // 0x1b48a8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b48a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b48ac: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B48ACu;
    SET_GPR_U32(ctx, 31, 0x1B48B4u);
    ctx->pc = 0x1B48B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B48ACu;
    // 0x1b48b0: 0x2484cf90  addiu       $a0, $a0, -0x3070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B48ACu, 0x1B48B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B48B4u;
label_1b48b4:
    // 0x1b48b4: 0x0  nop
    ctx->pc = 0x1b48b4u;
    // NOP
    // 0x1b48b8: 0xd  break       0
    ctx->pc = 0x1b48b8u;
    runtime->handleBreak(rdram, ctx);
label_1b48bc:
    // 0x1b48bc: 0xa3b00008  sb          $s0, 0x8($sp)
    ctx->pc = 0x1b48bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 16));
    // 0x1b48c0: 0x240efeff  addiu       $t6, $zero, -0x101
    ctx->pc = 0x1b48c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x1b48c4: 0x12682b  sltu        $t5, $zero, $s2
    ctx->pc = 0x1b48c4u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1b48c8: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x1b48c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    // 0x1b48cc: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x1b48ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b48d0: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1b48d0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1b48d4: 0x13602b  sltu        $t4, $zero, $s3
    ctx->pc = 0x1b48d4u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1b48d8: 0xafb60004  sw          $s6, 0x4($sp)
    ctx->pc = 0x1b48d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 22));
    // 0x1b48dc: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b48dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b48e0: 0xc6240  sll         $t4, $t4, 9
    ctx->pc = 0x1b48e0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 9));
    // 0x1b48e4: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b48e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1b48e8: 0x240efdff  addiu       $t6, $zero, -0x201
    ctx->pc = 0x1b48e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x1b48ec: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b48ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b48f0: 0x14582b  sltu        $t3, $zero, $s4
    ctx->pc = 0x1b48f0u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1b48f4: 0x240efbff  addiu       $t6, $zero, -0x401
    ctx->pc = 0x1b48f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x1b48f8: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x1b48f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x1b48fc: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b48fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b4900: 0x1040c0  sll         $t0, $s0, 3
    ctx->pc = 0x1b4900u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1b4904: 0xb5a80  sll         $t3, $t3, 10
    ctx->pc = 0x1b4904u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 10));
    // 0x1b4908: 0x1112821  addu        $a1, $t0, $s1
    ctx->pc = 0x1b4908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 17)));
    // 0x1b490c: 0x240ef7ff  addiu       $t6, $zero, -0x801
    ctx->pc = 0x1b490cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x1b4910: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x1b4910u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b4914: 0x15502b  sltu        $t2, $zero, $s5
    ctx->pc = 0x1b4914u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1b4918: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1b4918u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x1b491c: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b491cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b4920: 0xa52c0  sll         $t2, $t2, 11
    ctx->pc = 0x1b4920u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 11));
    // 0x1b4924: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x1b4924u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
    // 0x1b4928: 0x26290800  addiu       $t1, $s1, 0x800
    ctx->pc = 0x1b4928u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 2048));
    // 0x1b492c: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x1b492cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    // 0x1b4930: 0x26260818  addiu       $a2, $s1, 0x818
    ctx->pc = 0x1b4930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2072));
    // 0x1b4934: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x1b4934u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1b4938: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1b4938u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1b493c: 0xacae0004  sw          $t6, 0x4($a1)
    ctx->pc = 0x1b493cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 14));
    // 0x1b4940: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x1b4940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x1b4944: 0x8e2d0800  lw          $t5, 0x800($s1)
    ctx->pc = 0x1b4944u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2048)));
    // 0x1b4948: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1b4948u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1b494c: 0xadc90004  sw          $t1, 0x4($t6)
    ctx->pc = 0x1b494cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 9));
    // 0x1b4950: 0xae2e0800  sw          $t6, 0x800($s1)
    ctx->pc = 0x1b4950u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2048), GPR_U32(ctx, 14));
    // 0x1b4954: 0x8d2f0014  lw          $t7, 0x14($t1)
    ctx->pc = 0x1b4954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x1b4958: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1b4958u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b495c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b495cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b4960: 0xad2f0014  sw          $t7, 0x14($t1)
    ctx->pc = 0x1b4960u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 20), GPR_U32(ctx, 15));
    // 0x1b4964: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x1b4964u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    // 0x1b4968: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1b4968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b496c: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x1b496cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
    // 0x1b4970: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x1b4970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b4974: 0xadae0010  sw          $t6, 0x10($t5)
    ctx->pc = 0x1b4974u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 14));
    // 0x1b4978: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x1b4978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b497c: 0x8ccf0004  lw          $t7, 0x4($a2)
    ctx->pc = 0x1b497cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1b4980: 0x55cf001a  bnel        $t6, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B4980u;
    {
        const bool branch_taken_0x1b4980 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1b4980) {
            ctx->pc = 0x1B4984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4980u;
            // 0x1b4984: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B49ECu;
            goto label_1b49ec;
        }
    }
    ctx->pc = 0x1B4988u;
    // 0x1b4988: 0x8ccf0014  lw          $t7, 0x14($a2)
    ctx->pc = 0x1b4988u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1b498c: 0x55e00015  bnel        $t7, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B498Cu;
    {
        const bool branch_taken_0x1b498c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b498c) {
            ctx->pc = 0x1B4990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B498Cu;
            // 0x1b4990: 0xadae0004  sw          $t6, 0x4($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B49E4u;
            goto label_1b49e4;
        }
    }
    ctx->pc = 0x1B4994u;
    // 0x1b4994: 0xae2d0818  sw          $t5, 0x818($s1)
    ctx->pc = 0x1b4994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2072), GPR_U32(ctx, 13));
    // 0x1b4998: 0xada60004  sw          $a2, 0x4($t5)
    ctx->pc = 0x1b4998u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 6));
label_1b499c:
    // 0x1b499c: 0xada60000  sw          $a2, 0x0($t5)
    ctx->pc = 0x1b499cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 6));
    // 0x1b49a0: 0xaccd0004  sw          $t5, 0x4($a2)
    ctx->pc = 0x1b49a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 13));
label_1b49a4:
    // 0x1b49a4: 0x8ccf0014  lw          $t7, 0x14($a2)
    ctx->pc = 0x1b49a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1b49a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b49a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b49ac: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1b49acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b49b0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1b49b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1b49b4: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1b49b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b49b8: 0xaccf0014  sw          $t7, 0x14($a2)
    ctx->pc = 0x1b49b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 15));
    // 0x1b49bc: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1b49bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b49c0: 0xacad0000  sw          $t5, 0x0($a1)
    ctx->pc = 0x1b49c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 13));
    // 0x1b49c4: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1b49c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1b49c8: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1b49c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b49cc: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x1b49ccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b49d0: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1b49d0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b49d4: 0xdfb70068  ld          $s7, 0x68($sp)
    ctx->pc = 0x1b49d4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1b49d8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1b49d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b49dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B49DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B49E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B49DCu;
        // 0x1b49e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B49DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B49E4u;
label_1b49e4:
    // 0x1b49e4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1B49E4u;
    {
        const bool branch_taken_0x1b49e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B49E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B49E4u;
        // 0x1b49e8: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b49e4) {
            ctx->pc = 0x1B499Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b499c;
        }
    }
    ctx->pc = 0x1B49ECu;
label_1b49ec:
    // 0x1b49ec: 0xaded0004  sw          $t5, 0x4($t7)
    ctx->pc = 0x1b49ecu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 13));
    // 0x1b49f0: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1b49f0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1b49f4: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1b49f4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1b49f8: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1B49F8u;
    {
        const bool branch_taken_0x1b49f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B49FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B49F8u;
        // 0x1b49fc: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b49f8) {
            ctx->pc = 0x1B49A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b49a4;
        }
    }
    ctx->pc = 0x1B4A00u;
}
