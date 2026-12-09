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

// Function: sub_0011E618
// Address: 0x11e618 - 0x11eee8
void sub_0011E618_0x11e618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E618_0x11e618");
#endif

    switch (ctx->pc) {
        case 0x11e660u: goto label_11e660;
        case 0x11e66cu: goto label_11e66c;
        case 0x11e678u: goto label_11e678;
        case 0x11e688u: goto label_11e688;
        case 0x11e698u: goto label_11e698;
        case 0x11e6a8u: goto label_11e6a8;
        case 0x11e6d0u: goto label_11e6d0;
        case 0x11e718u: goto label_11e718;
        case 0x11e728u: goto label_11e728;
        case 0x11e73cu: goto label_11e73c;
        case 0x11e744u: goto label_11e744;
        case 0x11e758u: goto label_11e758;
        case 0x11e764u: goto label_11e764;
        case 0x11e78cu: goto label_11e78c;
        case 0x11e7a4u: goto label_11e7a4;
        case 0x11e7b0u: goto label_11e7b0;
        case 0x11e7bcu: goto label_11e7bc;
        case 0x11e7e4u: goto label_11e7e4;
        case 0x11e7f4u: goto label_11e7f4;
        case 0x11e80cu: goto label_11e80c;
        case 0x11e81cu: goto label_11e81c;
        case 0x11e824u: goto label_11e824;
        case 0x11e830u: goto label_11e830;
        case 0x11e840u: goto label_11e840;
        case 0x11e87cu: goto label_11e87c;
        case 0x11e890u: goto label_11e890;
        case 0x11e8c0u: goto label_11e8c0;
        case 0x11e8c8u: goto label_11e8c8;
        case 0x11e8d0u: goto label_11e8d0;
        case 0x11e8e0u: goto label_11e8e0;
        case 0x11e8ecu: goto label_11e8ec;
        case 0x11e8f0u: goto label_11e8f0;
        case 0x11e8f4u: goto label_11e8f4;
        case 0x11e924u: goto label_11e924;
        case 0x11e92cu: goto label_11e92c;
        case 0x11e94cu: goto label_11e94c;
        case 0x11e99cu: goto label_11e99c;
        case 0x11e9b8u: goto label_11e9b8;
        case 0x11e9c8u: goto label_11e9c8;
        case 0x11e9d4u: goto label_11e9d4;
        case 0x11e9f0u: goto label_11e9f0;
        case 0x11ea00u: goto label_11ea00;
        case 0x11ea3cu: goto label_11ea3c;
        case 0x11ea48u: goto label_11ea48;
        case 0x11ea50u: goto label_11ea50;
        case 0x11ea90u: goto label_11ea90;
        case 0x11eab4u: goto label_11eab4;
        case 0x11eabcu: goto label_11eabc;
        case 0x11eac8u: goto label_11eac8;
        case 0x11eae8u: goto label_11eae8;
        case 0x11eb20u: goto label_11eb20;
        case 0x11eb38u: goto label_11eb38;
        case 0x11eb60u: goto label_11eb60;
        case 0x11eb70u: goto label_11eb70;
        case 0x11eb78u: goto label_11eb78;
        case 0x11ebb0u: goto label_11ebb0;
        case 0x11ebb8u: goto label_11ebb8;
        case 0x11ebccu: goto label_11ebcc;
        case 0x11ebe0u: goto label_11ebe0;
        case 0x11ebf4u: goto label_11ebf4;
        case 0x11ec08u: goto label_11ec08;
        case 0x11ec10u: goto label_11ec10;
        case 0x11ec18u: goto label_11ec18;
        case 0x11ec4cu: goto label_11ec4c;
        case 0x11ec8cu: goto label_11ec8c;
        case 0x11ecd0u: goto label_11ecd0;
        case 0x11ece0u: goto label_11ece0;
        case 0x11ececu: goto label_11ecec;
        case 0x11ecfcu: goto label_11ecfc;
        case 0x11ed04u: goto label_11ed04;
        case 0x11ed4cu: goto label_11ed4c;
        case 0x11ed5cu: goto label_11ed5c;
        case 0x11ed78u: goto label_11ed78;
        case 0x11ed94u: goto label_11ed94;
        case 0x11edb0u: goto label_11edb0;
        case 0x11edb8u: goto label_11edb8;
        case 0x11edd4u: goto label_11edd4;
        case 0x11ede4u: goto label_11ede4;
        case 0x11edf0u: goto label_11edf0;
        case 0x11edf8u: goto label_11edf8;
        case 0x11ee00u: goto label_11ee00;
        case 0x11ee1cu: goto label_11ee1c;
        case 0x11ee38u: goto label_11ee38;
        case 0x11ee54u: goto label_11ee54;
        case 0x11ee68u: goto label_11ee68;
        case 0x11ee84u: goto label_11ee84;
        case 0x11ee98u: goto label_11ee98;
        case 0x11eea4u: goto label_11eea4;
        case 0x11eebcu: goto label_11eebc;
        case 0x11eed0u: goto label_11eed0;
        case 0x11eed8u: goto label_11eed8;
        default: break;
    }

    ctx->pc = 0x11e618u;

    // 0x11e618: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x11e618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x11e61c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11e61cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11e620: 0xffbf00d8  sd          $ra, 0xD8($sp)
    ctx->pc = 0x11e620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 31));
    // 0x11e624: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x11e624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
    // 0x11e628: 0xffb500b8  sd          $s5, 0xB8($sp)
    ctx->pc = 0x11e628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 21));
    // 0x11e62c: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x11e62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    // 0x11e630: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11e630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e634: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x11e634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
    // 0x11e638: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11e638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e63c: 0xffb300a8  sd          $s3, 0xA8($sp)
    ctx->pc = 0x11e63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 19));
    // 0x11e640: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x11e640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
    // 0x11e644: 0xffb600c0  sd          $s6, 0xC0($sp)
    ctx->pc = 0x11e644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 22));
    // 0x11e648: 0xffb700c8  sd          $s7, 0xC8($sp)
    ctx->pc = 0x11e648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 23));
    // 0x11e64c: 0xffbe00d0  sd          $fp, 0xD0($sp)
    ctx->pc = 0x11e64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 30));
    // 0x11e650: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11e650u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11e654: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11e654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11e658: 0xc041c66  jal         func_107198
    ctx->pc = 0x11E658u;
    SET_GPR_U32(ctx, 31, 0x11E660u);
    ctx->pc = 0x11E65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E658u;
    // 0x11e65c: 0x25f50020  addiu       $s5, $t7, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x11E658u, 0x11E660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E660u;
label_11e660:
    // 0x11e660: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x11e660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x11e664: 0xc05951e  jal         func_165478
    ctx->pc = 0x11E664u;
    SET_GPR_U32(ctx, 31, 0x11E66Cu);
    ctx->pc = 0x11E668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E664u;
    // 0x11e668: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x11E664u, 0x11E66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E66Cu;
label_11e66c:
    // 0x11e66c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11e66cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11e670: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11E670u;
    SET_GPR_U32(ctx, 31, 0x11E678u);
    ctx->pc = 0x11E674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E670u;
    // 0x11e674: 0x24847350  addiu       $a0, $a0, 0x7350 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11E670u, 0x11E678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E678u;
label_11e678:
    // 0x11e678: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x11e678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11e67c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11e67cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11e680: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11E680u;
    SET_GPR_U32(ctx, 31, 0x11E688u);
    ctx->pc = 0x11E684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E680u;
    // 0x11e684: 0x24847368  addiu       $a0, $a0, 0x7368 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11E680u, 0x11E688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E688u;
label_11e688:
    // 0x11e688: 0x92250104  lbu         $a1, 0x104($s1)
    ctx->pc = 0x11e688u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x11e68c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11e68cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11e690: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11E690u;
    SET_GPR_U32(ctx, 31, 0x11E698u);
    ctx->pc = 0x11E694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E690u;
    // 0x11e694: 0x24847380  addiu       $a0, $a0, 0x7380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11E690u, 0x11E698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E698u;
label_11e698:
    // 0x11e698: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x11e698u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x11e69c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11e69cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11e6a0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11E6A0u;
    SET_GPR_U32(ctx, 31, 0x11E6A8u);
    ctx->pc = 0x11E6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E6A0u;
    // 0x11e6a4: 0x24847398  addiu       $a0, $a0, 0x7398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11E6A0u, 0x11E6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E6A8u;
label_11e6a8:
    // 0x11e6a8: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x11e6a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11e6ac: 0x2dcf000c  sltiu       $t7, $t6, 0xC
    ctx->pc = 0x11e6acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x11e6b0: 0x11e0008f  beqz        $t7, . + 4 + (0x8F << 2)
    ctx->pc = 0x11E6B0u;
    {
        const bool branch_taken_0x11e6b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E6B0u;
        // 0x11e6b4: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e6b0) {
            ctx->pc = 0x11E8F0u;
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11E6B8u;
    // 0x11e6b8: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x11e6b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x11e6bc: 0x25ce7670  addiu       $t6, $t6, 0x7670
    ctx->pc = 0x11e6bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 30320));
    // 0x11e6c0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11e6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11e6c4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11e6c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11e6c8: 0x1a00008  jr          $t5
    ctx->pc = 0x11E6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11E6D0u: goto label_11e6d0;
            case 0x11E794u: goto label_11e794;
            case 0x11E8F0u: goto label_11e8f0;
            case 0x11E924u: goto label_11e924;
            case 0x11E994u: goto label_11e994;
            case 0x11EB84u: goto label_11eb84;
            case 0x11EC18u: goto label_11ec18;
            case 0x11EC4Cu: goto label_11ec4c;
            case 0x11EE98u: goto label_11ee98;
            case 0x11EEA4u: goto label_11eea4;
            case 0x11EED0u: goto label_11eed0;
            case 0x11EED8u: goto label_11eed8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E6C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11E6D0u;
label_11e6d0:
    // 0x11e6d0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11e6d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e6d4: 0x8ea400c4  lw          $a0, 0xC4($s5)
    ctx->pc = 0x11e6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 196)));
    // 0x11e6d8: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x11e6d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11e6dc: 0x8ea50600  lw          $a1, 0x600($s5)
    ctx->pc = 0x11e6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1536)));
    // 0x11e6e0: 0xaeaf0310  sw          $t7, 0x310($s5)
    ctx->pc = 0x11e6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 784), GPR_U32(ctx, 15));
    // 0x11e6e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x11e6e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e6e8: 0xaeae084c  sw          $t6, 0x84C($s5)
    ctx->pc = 0x11e6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2124), GPR_U32(ctx, 14));
    // 0x11e6ec: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x11e6ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e6f0: 0xaea0030c  sw          $zero, 0x30C($s5)
    ctx->pc = 0x11e6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 780), GPR_U32(ctx, 0));
    // 0x11e6f4: 0x3c160035  lui         $s6, 0x35
    ctx->pc = 0x11e6f4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)53 << 16));
    // 0x11e6f8: 0xaeae0848  sw          $t6, 0x848($s5)
    ctx->pc = 0x11e6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2120), GPR_U32(ctx, 14));
    // 0x11e6fc: 0x3c140035  lui         $s4, 0x35
    ctx->pc = 0x11e6fcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)53 << 16));
    // 0x11e700: 0x8ea60238  lw          $a2, 0x238($s5)
    ctx->pc = 0x11e700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 568)));
    // 0x11e704: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x11e704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e708: 0x8ea70774  lw          $a3, 0x774($s5)
    ctx->pc = 0x11e708u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1908)));
    // 0x11e70c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x11e70cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e710: 0xc05068c  jal         func_141A30
    ctx->pc = 0x11E710u;
    SET_GPR_U32(ctx, 31, 0x11E718u);
    ctx->pc = 0x11E714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E710u;
    // 0x11e714: 0x8ea80038  lw          $t0, 0x38($s5) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x11E710u, 0x11E718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E718u;
label_11e718:
    // 0x11e718: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11e718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11e71c: 0x2624005c  addiu       $a0, $s1, 0x5C
    ctx->pc = 0x11e71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x11e720: 0xc04c558  jal         func_131560
    ctx->pc = 0x11E720u;
    SET_GPR_U32(ctx, 31, 0x11E728u);
    ctx->pc = 0x11E724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E720u;
    // 0x11e724: 0x24a57400  addiu       $a1, $a1, 0x7400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131560u, 0x11E720u, 0x11E728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E728u;
label_11e728:
    // 0x11e728: 0x8e4600dc  lw          $a2, 0xDC($s2)
    ctx->pc = 0x11e728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 220)));
    // 0x11e72c: 0x26c573b0  addiu       $a1, $s6, 0x73B0
    ctx->pc = 0x11e72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 29616));
    // 0x11e730: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11e730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e734: 0xc08040e  jal         func_201038
    ctx->pc = 0x11E734u;
    SET_GPR_U32(ctx, 31, 0x11E73Cu);
    ctx->pc = 0x11E738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E734u;
    // 0x11e738: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x11E734u, 0x11E73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E73Cu;
label_11e73c:
    // 0x11e73c: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x11E73Cu;
    SET_GPR_U32(ctx, 31, 0x11E744u);
    ctx->pc = 0x11E740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E73Cu;
    // 0x11e740: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x11E73Cu, 0x11E744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E744u;
label_11e744:
    // 0x11e744: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x11e744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x11e748: 0x268573d8  addiu       $a1, $s4, 0x73D8
    ctx->pc = 0x11e748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 29656));
    // 0x11e74c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11e74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e750: 0xc08040e  jal         func_201038
    ctx->pc = 0x11E750u;
    SET_GPR_U32(ctx, 31, 0x11E758u);
    ctx->pc = 0x11E754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E750u;
    // 0x11e754: 0x8e460254  lw          $a2, 0x254($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x11E750u, 0x11E758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E758u;
label_11e758:
    // 0x11e758: 0x2652053c  addiu       $s2, $s2, 0x53C
    ctx->pc = 0x11e758u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1340));
    // 0x11e75c: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x11E75Cu;
    SET_GPR_U32(ctx, 31, 0x11E764u);
    ctx->pc = 0x11E760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E75Cu;
    // 0x11e760: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x11E75Cu, 0x11E764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E764u;
label_11e764:
    // 0x11e764: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x11e764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x11e768: 0x661ffef  bgez        $s3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x11E768u;
    {
        const bool branch_taken_0x11e768 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x11E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E768u;
        // 0x11e76c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e768) {
            ctx->pc = 0x11E728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e728;
        }
    }
    ctx->pc = 0x11E770u;
    // 0x11e770: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11e770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11e774: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11e774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e778: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11e778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e77c: 0x24847420  addiu       $a0, $a0, 0x7420
    ctx->pc = 0x11e77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29728));
    // 0x11e780: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x11e780u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11e784: 0xc050744  jal         func_141D10
    ctx->pc = 0x11E784u;
    SET_GPR_U32(ctx, 31, 0x11E78Cu);
    ctx->pc = 0x11E788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E784u;
    // 0x11e788: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x11E784u, 0x11E78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E78Cu;
label_11e78c:
    // 0x11e78c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11e78cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e790: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x11e790u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_11e794:
    // 0x11e794: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11e794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e798: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x11e798u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e79c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x11e79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e7a0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x11e7a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11e7a4:
    // 0x11e7a4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x11e7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x11e7a8: 0xc043420  jal         func_10D080
    ctx->pc = 0x11E7A8u;
    SET_GPR_U32(ctx, 31, 0x11E7B0u);
    ctx->pc = 0x11E7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E7A8u;
    // 0x11e7ac: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x11E7A8u, 0x11E7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E7B0u;
label_11e7b0:
    // 0x11e7b0: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x11e7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x11e7b4: 0xc043420  jal         func_10D080
    ctx->pc = 0x11E7B4u;
    SET_GPR_U32(ctx, 31, 0x11E7BCu);
    ctx->pc = 0x11E7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E7B4u;
    // 0x11e7b8: 0x282900a  movz        $s2, $s4, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x11E7B4u, 0x11E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E7BCu;
label_11e7bc:
    // 0x11e7bc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x11e7bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x11e7c0: 0x661fff8  bgez        $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x11E7C0u;
    {
        const bool branch_taken_0x11e7c0 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x11E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E7C0u;
        // 0x11e7c4: 0x282900a  movz        $s2, $s4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e7c0) {
            ctx->pc = 0x11E7A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e7a4;
        }
    }
    ctx->pc = 0x11E7C8u;
    // 0x11e7c8: 0x5640004a  bnel        $s2, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x11E7C8u;
    {
        const bool branch_taken_0x11e7c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e7c8) {
            ctx->pc = 0x11E7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E7C8u;
            // 0x11e7cc: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E8F4u;
            goto label_11e8f4;
        }
    }
    ctx->pc = 0x11E7D0u;
    // 0x11e7d0: 0x922f005c  lbu         $t7, 0x5C($s1)
    ctx->pc = 0x11e7d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x11e7d4: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11E7D4u;
    {
        const bool branch_taken_0x11e7d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E7D4u;
        // 0x11e7d8: 0x2624005c  addiu       $a0, $s1, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e7d4) {
            ctx->pc = 0x11E7ECu;
            goto label_11e7ec;
        }
    }
    ctx->pc = 0x11E7DCu;
    // 0x11e7dc: 0xc04c57a  jal         func_1315E8
    ctx->pc = 0x11E7DCu;
    SET_GPR_U32(ctx, 31, 0x11E7E4u);
    ctx->pc = 0x1315E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315E8u, 0x11E7DCu, 0x11E7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E7E4u;
label_11e7e4:
    // 0x11e7e4: 0x50400043  beql        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x11E7E4u;
    {
        const bool branch_taken_0x11e7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e7e4) {
            ctx->pc = 0x11E7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E7E4u;
            // 0x11e7e8: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E8F4u;
            goto label_11e8f4;
        }
    }
    ctx->pc = 0x11E7ECu;
label_11e7ec:
    // 0x11e7ec: 0xc050784  jal         func_141E10
    ctx->pc = 0x11E7ECu;
    SET_GPR_U32(ctx, 31, 0x11E7F4u);
    ctx->pc = 0x141E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E10u, 0x11E7ECu, 0x11E7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E7F4u;
label_11e7f4:
    // 0x11e7f4: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x11E7F4u;
    {
        const bool branch_taken_0x11e7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E7F4u;
        // 0x11e7f8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e7f4) {
            ctx->pc = 0x11E8F0u;
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11E7FCu;
    // 0x11e7fc: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x11e7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x11e800: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x11e800u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11e804: 0xc04344a  jal         func_10D128
    ctx->pc = 0x11E804u;
    SET_GPR_U32(ctx, 31, 0x11E80Cu);
    ctx->pc = 0x11E808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E804u;
    // 0x11e808: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D128u, 0x11E804u, 0x11E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E80Cu;
label_11e80c:
    // 0x11e80c: 0x26330048  addiu       $s3, $s1, 0x48
    ctx->pc = 0x11e80cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    // 0x11e810: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x11e810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    // 0x11e814: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x11e814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e818: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x11e818u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11e81c:
    // 0x11e81c: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x11E81Cu;
    SET_GPR_U32(ctx, 31, 0x11E824u);
    ctx->pc = 0x11E820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E81Cu;
    // 0x11e820: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x11E81Cu, 0x11E824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E824u;
label_11e824:
    // 0x11e824: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x11e824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x11e828: 0xc04340e  jal         func_10D038
    ctx->pc = 0x11E828u;
    SET_GPR_U32(ctx, 31, 0x11E830u);
    ctx->pc = 0x11E82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E828u;
    // 0x11e82c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x11E828u, 0x11E830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E830u;
label_11e830:
    // 0x11e830: 0xae160018  sw          $s6, 0x18($s0)
    ctx->pc = 0x11e830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 22));
    // 0x11e834: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x11e834u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e838: 0x8e090020  lw          $t1, 0x20($s0)
    ctx->pc = 0x11e838u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x11e83c: 0x264b003c  addiu       $t3, $s2, 0x3C
    ctx->pc = 0x11e83cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
label_11e840:
    // 0x11e840: 0x254e0001  addiu       $t6, $t2, 0x1
    ctx->pc = 0x11e840u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x11e844: 0x8d2d0000  lw          $t5, 0x0($t1)
    ctx->pc = 0x11e844u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x11e848: 0xe78c0  sll         $t7, $t6, 3
    ctx->pc = 0x11e848u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x11e84c: 0x1c0502d  daddu       $t2, $t6, $zero
    ctx->pc = 0x11e84cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e850: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11e850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x11e854: 0x29cc0003  slti        $t4, $t6, 0x3
    ctx->pc = 0x11e854u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x11e858: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x11e858u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x11e85c: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x11e85cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x11e860: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x11e860u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x11e864: 0x1580fff6  bnez        $t4, . + 4 + (-0xA << 2)
    ctx->pc = 0x11E864u;
    {
        const bool branch_taken_0x11e864 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E864u;
        // 0x11e868: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e864) {
            ctx->pc = 0x11E840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e840;
        }
    }
    ctx->pc = 0x11E86Cu;
    // 0x11e86c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x11e86cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x11e870: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x11e870u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x11e874: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x11E874u;
    SET_GPR_U32(ctx, 31, 0x11E87Cu);
    ctx->pc = 0x11E878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E874u;
    // 0x11e878: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x11E874u, 0x11E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E87Cu;
label_11e87c:
    // 0x11e87c: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x11e87cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x11e880: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x11e880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x11e884: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x11e884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11e888: 0xc04340e  jal         func_10D038
    ctx->pc = 0x11E888u;
    SET_GPR_U32(ctx, 31, 0x11E890u);
    ctx->pc = 0x11E88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E888u;
    // 0x11e88c: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x11E888u, 0x11E890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E890u;
label_11e890:
    // 0x11e890: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x11e890u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x11e894: 0xae150028  sw          $s5, 0x28($s0)
    ctx->pc = 0x11e894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 21));
    // 0x11e898: 0x2a8f0002  slti        $t7, $s4, 0x2
    ctx->pc = 0x11e898u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11e89c: 0x15e0ffdf  bnez        $t7, . + 4 + (-0x21 << 2)
    ctx->pc = 0x11E89Cu;
    {
        const bool branch_taken_0x11e89c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E89Cu;
        // 0x11e8a0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e89c) {
            ctx->pc = 0x11E81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e81c;
        }
    }
    ctx->pc = 0x11E8A4u;
    // 0x11e8a4: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x11e8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x11e8a8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x11e8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x11e8ac: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x11e8acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
    // 0x11e8b0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x11e8b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e8b4: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x11e8b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11e8b8: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x11E8B8u;
    SET_GPR_U32(ctx, 31, 0x11E8C0u);
    ctx->pc = 0x11E8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E8B8u;
    // 0x11e8bc: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x11E8B8u, 0x11E8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E8C0u;
label_11e8c0:
    // 0x11e8c0: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x11E8C0u;
    SET_GPR_U32(ctx, 31, 0x11E8C8u);
    ctx->pc = 0x11E8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E8C0u;
    // 0x11e8c4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x11E8C0u, 0x11E8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E8C8u;
label_11e8c8:
    // 0x11e8c8: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11E8C8u;
    SET_GPR_U32(ctx, 31, 0x11E8D0u);
    ctx->pc = 0x11E8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E8C8u;
    // 0x11e8cc: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11E8C8u, 0x11E8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E8D0u;
label_11e8d0:
    // 0x11e8d0: 0x8c4f0040  lw          $t7, 0x40($v0)
    ctx->pc = 0x11e8d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11e8d4: 0xa1f00011  sb          $s0, 0x11($t7)
    ctx->pc = 0x11e8d4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 17), (uint8_t)GPR_U32(ctx, 16));
    // 0x11e8d8: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11E8D8u;
    SET_GPR_U32(ctx, 31, 0x11E8E0u);
    ctx->pc = 0x11E8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E8D8u;
    // 0x11e8dc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11E8D8u, 0x11E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E8E0u;
label_11e8e0:
    // 0x11e8e0: 0x8c4f0040  lw          $t7, 0x40($v0)
    ctx->pc = 0x11e8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11e8e4: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x11e8e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11e8e8: 0xa1f00011  sb          $s0, 0x11($t7)
    ctx->pc = 0x11e8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 17), (uint8_t)GPR_U32(ctx, 16));
label_11e8ec:
    // 0x11e8ec: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x11e8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
label_11e8f0:
    // 0x11e8f0: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x11e8f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_11e8f4:
    // 0x11e8f4: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x11e8f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11e8f8: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x11e8f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x11e8fc: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x11e8fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11e900: 0xdfb300a8  ld          $s3, 0xA8($sp)
    ctx->pc = 0x11e900u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x11e904: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x11e904u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x11e908: 0xdfb500b8  ld          $s5, 0xB8($sp)
    ctx->pc = 0x11e908u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x11e90c: 0xdfb600c0  ld          $s6, 0xC0($sp)
    ctx->pc = 0x11e90cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x11e910: 0xdfb700c8  ld          $s7, 0xC8($sp)
    ctx->pc = 0x11e910u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x11e914: 0xdfbe00d0  ld          $fp, 0xD0($sp)
    ctx->pc = 0x11e914u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x11e918: 0xdfbf00d8  ld          $ra, 0xD8($sp)
    ctx->pc = 0x11e918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x11e91c: 0x3e00008  jr          $ra
    ctx->pc = 0x11E91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E91Cu;
        // 0x11e920: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E924u;
label_11e924:
    // 0x11e924: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11E924u;
    SET_GPR_U32(ctx, 31, 0x11E92Cu);
    ctx->pc = 0x11E928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E924u;
    // 0x11e928: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11E924u, 0x11E92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E92Cu;
label_11e92c:
    // 0x11e92c: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x11e92cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11e930: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11e930u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11e934: 0x29ef0003  slti        $t7, $t7, 0x3
    ctx->pc = 0x11e934u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x11e938: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x11e938u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x11e93c: 0x51e0ffed  beql        $t7, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x11E93Cu;
    {
        const bool branch_taken_0x11e93c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e93c) {
            ctx->pc = 0x11E940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E93Cu;
            // 0x11e940: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E8F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8f4;
        }
    }
    ctx->pc = 0x11E944u;
    // 0x11e944: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11E944u;
    SET_GPR_U32(ctx, 31, 0x11E94Cu);
    ctx->pc = 0x11E948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E944u;
    // 0x11e948: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11E944u, 0x11E94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E94Cu;
label_11e94c:
    // 0x11e94c: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x11e94cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11e950: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11e950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11e954: 0x29ef0003  slti        $t7, $t7, 0x3
    ctx->pc = 0x11e954u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x11e958: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x11e958u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x11e95c: 0x11e0ffe4  beqz        $t7, . + 4 + (-0x1C << 2)
    ctx->pc = 0x11E95Cu;
    {
        const bool branch_taken_0x11e95c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E95Cu;
        // 0x11e960: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e95c) {
            ctx->pc = 0x11E8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11E964u;
    // 0x11e964: 0x8dcfa218  lw          $t7, -0x5DE8($t6)
    ctx->pc = 0x11e964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294943256)));
    // 0x11e968: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x11E968u;
    {
        const bool branch_taken_0x11e968 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e968) {
            ctx->pc = 0x11E96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E968u;
            // 0x11e96c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E990u;
            goto label_11e990;
        }
    }
    ctx->pc = 0x11E970u;
    // 0x11e970: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x11e970u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11e974: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11e974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11e978: 0xa1af00c0  sb          $t7, 0xC0($t5)
    ctx->pc = 0x11e978u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 192), (uint8_t)GPR_U32(ctx, 15));
    // 0x11e97c: 0x8dcea218  lw          $t6, -0x5DE8($t6)
    ctx->pc = 0x11e97cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294943256)));
    // 0x11e980: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11e980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11e984: 0x91ed00c1  lbu         $t5, 0xC1($t7)
    ctx->pc = 0x11e984u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 193)));
    // 0x11e988: 0x11a0ffd9  beqz        $t5, . + 4 + (-0x27 << 2)
    ctx->pc = 0x11E988u;
    {
        const bool branch_taken_0x11e988 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E988u;
        // 0x11e98c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e988) {
            ctx->pc = 0x11E8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11E990u;
label_11e990:
    // 0x11e990: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x11e990u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_11e994:
    // 0x11e994: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11E994u;
    SET_GPR_U32(ctx, 31, 0x11E99Cu);
    ctx->pc = 0x11E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E994u;
    // 0x11e998: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11E994u, 0x11E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E99Cu;
label_11e99c:
    // 0x11e99c: 0x8c500040  lw          $s0, 0x40($v0)
    ctx->pc = 0x11e99cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11e9a0: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x11e9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11e9a4: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x11e9a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11e9a8: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x11E9A8u;
    {
        const bool branch_taken_0x11e9a8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11e9a8) {
            ctx->pc = 0x11E9CCu;
            goto label_11e9cc;
        }
    }
    ctx->pc = 0x11E9B0u;
    // 0x11e9b0: 0xc042a16  jal         func_10A858
    ctx->pc = 0x11E9B0u;
    SET_GPR_U32(ctx, 31, 0x11E9B8u);
    ctx->pc = 0x11E9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E9B0u;
    // 0x11e9b4: 0x26040012  addiu       $a0, $s0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A858u, 0x11E9B0u, 0x11E9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E9B8u;
label_11e9b8:
    // 0x11e9b8: 0x50400095  beql        $v0, $zero, . + 4 + (0x95 << 2)
    ctx->pc = 0x11E9B8u;
    {
        const bool branch_taken_0x11e9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e9b8) {
            ctx->pc = 0x11E9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E9B8u;
            // 0x11e9bc: 0xa2000011  sb          $zero, 0x11($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EC10u;
            goto label_11ec10;
        }
    }
    ctx->pc = 0x11E9C0u;
    // 0x11e9c0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x11e9c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11e9c4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x11e9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_11e9c8:
    // 0x11e9c8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x11e9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_11e9cc:
    // 0x11e9cc: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11E9CCu;
    SET_GPR_U32(ctx, 31, 0x11E9D4u);
    ctx->pc = 0x11E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E9CCu;
    // 0x11e9d0: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11E9CCu, 0x11E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E9D4u;
label_11e9d4:
    // 0x11e9d4: 0x8c500040  lw          $s0, 0x40($v0)
    ctx->pc = 0x11e9d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11e9d8: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x11e9d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11e9dc: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x11e9dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11e9e0: 0x15cf0009  bne         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x11E9E0u;
    {
        const bool branch_taken_0x11e9e0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x11E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E9E0u;
        // 0x11e9e4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e9e0) {
            ctx->pc = 0x11EA08u;
            goto label_11ea08;
        }
    }
    ctx->pc = 0x11E9E8u;
    // 0x11e9e8: 0xc042a16  jal         func_10A858
    ctx->pc = 0x11E9E8u;
    SET_GPR_U32(ctx, 31, 0x11E9F0u);
    ctx->pc = 0x11E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E9E8u;
    // 0x11e9ec: 0x26040012  addiu       $a0, $s0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A858u, 0x11E9E8u, 0x11E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E9F0u;
label_11e9f0:
    // 0x11e9f0: 0x50400085  beql        $v0, $zero, . + 4 + (0x85 << 2)
    ctx->pc = 0x11E9F0u;
    {
        const bool branch_taken_0x11e9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e9f0) {
            ctx->pc = 0x11E9F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E9F0u;
            // 0x11e9f4: 0xa2000011  sb          $zero, 0x11($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EC08u;
            goto label_11ec08;
        }
    }
    ctx->pc = 0x11E9F8u;
    // 0x11e9f8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x11e9f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11e9fc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x11e9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_11ea00:
    // 0x11ea00: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x11ea00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x11ea04: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11ea04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_11ea08:
    // 0x11ea08: 0x8defa1cc  lw          $t7, -0x5E34($t7)
    ctx->pc = 0x11ea08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294943180)));
    // 0x11ea0c: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11EA0Cu;
    {
        const bool branch_taken_0x11ea0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ea0c) {
            ctx->pc = 0x11EA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11EA0Cu;
            // 0x11ea10: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EA24u;
            goto label_11ea24;
        }
    }
    ctx->pc = 0x11EA14u;
    // 0x11ea14: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x11ea14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11ea18: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11ea18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ea1c: 0xa1cf0001  sb          $t7, 0x1($t6)
    ctx->pc = 0x11ea1cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x11ea20: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x11ea20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_11ea24:
    // 0x11ea24: 0x262e005c  addiu       $t6, $s1, 0x5C
    ctx->pc = 0x11ea24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x11ea28: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x11ea28u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ea2c: 0x26b6030c  addiu       $s6, $s5, 0x30C
    ctx->pc = 0x11ea2cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 780));
    // 0x11ea30: 0xafae0084  sw          $t6, 0x84($sp)
    ctx->pc = 0x11ea30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 14));
    // 0x11ea34: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11EA34u;
    SET_GPR_U32(ctx, 31, 0x11EA3Cu);
    ctx->pc = 0x11EA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EA34u;
    // 0x11ea38: 0x220f02d  daddu       $fp, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11EA34u, 0x11EA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EA3Cu;
label_11ea3c:
    // 0x11ea3c: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x11ea3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11ea40: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x11EA40u;
    SET_GPR_U32(ctx, 31, 0x11EA48u);
    ctx->pc = 0x11EA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EA40u;
    // 0x11ea44: 0x24840012  addiu       $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x11EA40u, 0x11EA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EA48u;
label_11ea48:
    // 0x11ea48: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x11ea48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x11ea4c: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x11ea4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_11ea50:
    // 0x11ea50: 0x179080  sll         $s2, $s7, 2
    ctx->pc = 0x11ea50u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x11ea54: 0x17a100  sll         $s4, $s7, 4
    ctx->pc = 0x11ea54u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x11ea58: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x11ea58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x11ea5c: 0x8ded013c  lw          $t5, 0x13C($t7)
    ctx->pc = 0x11ea5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 316)));
    // 0x11ea60: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x11ea60u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x11ea64: 0x25e7821  addu        $t7, $s2, $fp
    ctx->pc = 0x11ea64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
    // 0x11ea68: 0x8db10000  lw          $s1, 0x0($t5)
    ctx->pc = 0x11ea68u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x11ea6c: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x11ea6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x11ea70: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x11ea70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x11ea74: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x11ea74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11ea78: 0x25ef8190  addiu       $t7, $t7, -0x7E70
    ctx->pc = 0x11ea78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294934928));
    // 0x11ea7c: 0x28f2821  addu        $a1, $s4, $t7
    ctx->pc = 0x11ea7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x11ea80: 0x8e13000c  lw          $s3, 0xC($s0)
    ctx->pc = 0x11ea80u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x11ea84: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x11ea84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x11ea88: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x11EA88u;
    SET_GPR_U32(ctx, 31, 0x11EA90u);
    ctx->pc = 0x11EA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EA88u;
    // 0x11ea8c: 0x20f8021  addu        $s0, $s0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x11EA88u, 0x11EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EA90u;
label_11ea90:
    // 0x11ea90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11ea90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11ea94: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x11ea94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ea98: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11ea98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11ea9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11ea9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eaa0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11eaa4: 0x8c4f0008  lw          $t7, 0x8($v0)
    ctx->pc = 0x11eaa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x11eaa8: 0x22f8821  addu        $s1, $s1, $t7
    ctx->pc = 0x11eaa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x11eaac: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x11EAACu;
    SET_GPR_U32(ctx, 31, 0x11EAB4u);
    ctx->pc = 0x11EAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EAACu;
    // 0x11eab0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x11EAACu, 0x11EAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EAB4u;
label_11eab4:
    // 0x11eab4: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11EAB4u;
    SET_GPR_U32(ctx, 31, 0x11EABCu);
    ctx->pc = 0x11EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EAB4u;
    // 0x11eab8: 0x8fc4000c  lw          $a0, 0xC($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11EAB4u, 0x11EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EABCu;
label_11eabc:
    // 0x11eabc: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x11eabcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11eac0: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x11EAC0u;
    SET_GPR_U32(ctx, 31, 0x11EAC8u);
    ctx->pc = 0x11EAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EAC0u;
    // 0x11eac4: 0x24840012  addiu       $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x11EAC0u, 0x11EAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EAC8u;
label_11eac8:
    // 0x11eac8: 0x8c4f013c  lw          $t7, 0x13C($v0)
    ctx->pc = 0x11eac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
    // 0x11eacc: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x11eaccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x11ead0: 0x25ce81b0  addiu       $t6, $t6, -0x7E50
    ctx->pc = 0x11ead0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294934960));
    // 0x11ead4: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x11ead4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x11ead8: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x11ead8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11eadc: 0x28ea021  addu        $s4, $s4, $t6
    ctx->pc = 0x11eadcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 14)));
    // 0x11eae0: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x11EAE0u;
    SET_GPR_U32(ctx, 31, 0x11EAE8u);
    ctx->pc = 0x11EAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EAE0u;
    // 0x11eae4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x11EAE0u, 0x11EAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EAE8u;
label_11eae8:
    // 0x11eae8: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x11eae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x11eaec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11eaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11eaf0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x11eaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11eaf4: 0x8fc60038  lw          $a2, 0x38($fp)
    ctx->pc = 0x11eaf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x11eaf8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x11eaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x11eafc: 0x24f9021  addu        $s2, $s2, $t7
    ctx->pc = 0x11eafcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x11eb00: 0x8c4f0008  lw          $t7, 0x8($v0)
    ctx->pc = 0x11eb00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x11eb04: 0x129080  sll         $s2, $s2, 2
    ctx->pc = 0x11eb04u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x11eb08: 0x25e9021  addu        $s2, $s2, $fp
    ctx->pc = 0x11eb08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
    // 0x11eb0c: 0x26d6053c  addiu       $s6, $s6, 0x53C
    ctx->pc = 0x11eb0cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1340));
    // 0x11eb10: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x11eb10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x11eb14: 0x8e45003c  lw          $a1, 0x3C($s2)
    ctx->pc = 0x11eb14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x11eb18: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x11EB18u;
    SET_GPR_U32(ctx, 31, 0x11EB20u);
    ctx->pc = 0x11EB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EB18u;
    // 0x11eb1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x11EB18u, 0x11EB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EB20u;
label_11eb20:
    // 0x11eb20: 0x2aef0002  slti        $t7, $s7, 0x2
    ctx->pc = 0x11eb20u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11eb24: 0x15e0ffca  bnez        $t7, . + 4 + (-0x36 << 2)
    ctx->pc = 0x11EB24u;
    {
        const bool branch_taken_0x11eb24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EB24u;
        // 0x11eb28: 0x8faf0080  lw          $t7, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eb24) {
            ctx->pc = 0x11EA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ea50;
        }
    }
    ctx->pc = 0x11EB2Cu;
    // 0x11eb2c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x11eb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11eb30: 0xc0507a2  jal         func_141E88
    ctx->pc = 0x11EB30u;
    SET_GPR_U32(ctx, 31, 0x11EB38u);
    ctx->pc = 0x11EB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EB30u;
    // 0x11eb34: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E88u, 0x11EB30u, 0x11EB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EB38u;
label_11eb38:
    // 0x11eb38: 0x8eae0038  lw          $t6, 0x38($s5)
    ctx->pc = 0x11eb38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x11eb3c: 0x2dcf0005  sltiu       $t7, $t6, 0x5
    ctx->pc = 0x11eb3cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x11eb40: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x11EB40u;
    {
        const bool branch_taken_0x11eb40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EB40u;
        // 0x11eb44: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eb40) {
            ctx->pc = 0x11EB60u;
            goto label_11eb60;
        }
    }
    ctx->pc = 0x11EB48u;
    // 0x11eb48: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x11eb48u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x11eb4c: 0x25ce76a0  addiu       $t6, $t6, 0x76A0
    ctx->pc = 0x11eb4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 30368));
    // 0x11eb50: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11eb50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11eb54: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11eb54u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11eb58: 0x1a00008  jr          $t5
    ctx->pc = 0x11EB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11EB60u: goto label_11eb60;
            case 0x11EBB8u: goto label_11ebb8;
            case 0x11EBCCu: goto label_11ebcc;
            case 0x11EBE0u: goto label_11ebe0;
            case 0x11EBF4u: goto label_11ebf4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EB58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11EB60u;
label_11eb60:
    // 0x11eb60: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11eb60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11eb64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11eb64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eb68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11eb68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eb6c: 0x24847438  addiu       $a0, $a0, 0x7438
    ctx->pc = 0x11eb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29752));
label_11eb70:
    // 0x11eb70: 0xc04fe62  jal         func_13F988
    ctx->pc = 0x11EB70u;
    SET_GPR_U32(ctx, 31, 0x11EB78u);
    ctx->pc = 0x11EB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EB70u;
    // 0x11eb74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F988u, 0x11EB70u, 0x11EB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EB78u;
label_11eb78:
    // 0x11eb78: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x11eb78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11eb7c: 0xa22000fc  sb          $zero, 0xFC($s1)
    ctx->pc = 0x11eb7cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 252), (uint8_t)GPR_U32(ctx, 0));
    // 0x11eb80: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x11eb80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_11eb84:
    // 0x11eb84: 0x922f0106  lbu         $t7, 0x106($s1)
    ctx->pc = 0x11eb84u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 262)));
    // 0x11eb88: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x11EB88u;
    {
        const bool branch_taken_0x11eb88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EB88u;
        // 0x11eb8c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eb88) {
            ctx->pc = 0x11EBB0u;
            goto label_11ebb0;
        }
    }
    ctx->pc = 0x11EB90u;
    // 0x11eb90: 0x922f0105  lbu         $t7, 0x105($s1)
    ctx->pc = 0x11eb90u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 261)));
    // 0x11eb94: 0x51e0ff57  beql        $t7, $zero, . + 4 + (-0xA9 << 2)
    ctx->pc = 0x11EB94u;
    {
        const bool branch_taken_0x11eb94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11eb94) {
            ctx->pc = 0x11EB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11EB94u;
            // 0x11eb98: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E8F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8f4;
        }
    }
    ctx->pc = 0x11EB9Cu;
    // 0x11eb9c: 0x922f0104  lbu         $t7, 0x104($s1)
    ctx->pc = 0x11eb9cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x11eba0: 0x11e0ff53  beqz        $t7, . + 4 + (-0xAD << 2)
    ctx->pc = 0x11EBA0u;
    {
        const bool branch_taken_0x11eba0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBA0u;
        // 0x11eba4: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eba0) {
            ctx->pc = 0x11E8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11EBA8u;
    // 0x11eba8: 0xae2000f4  sw          $zero, 0xF4($s1)
    ctx->pc = 0x11eba8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0));
    // 0x11ebac: 0x0  nop
    ctx->pc = 0x11ebacu;
    // NOP
label_11ebb0:
    // 0x11ebb0: 0x1000ff4f  b           . + 4 + (-0xB1 << 2)
    ctx->pc = 0x11EBB0u;
    {
        const bool branch_taken_0x11ebb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBB0u;
        // 0x11ebb4: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ebb0) {
            ctx->pc = 0x11E8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11EBB8u;
label_11ebb8:
    // 0x11ebb8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11ebb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11ebbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11ebbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ebc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ebc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ebc4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x11EBC4u;
    {
        const bool branch_taken_0x11ebc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBC4u;
        // 0x11ebc8: 0x24847468  addiu       $a0, $a0, 0x7468 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ebc4) {
            ctx->pc = 0x11EB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11eb70;
        }
    }
    ctx->pc = 0x11EBCCu;
label_11ebcc:
    // 0x11ebcc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11ebccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11ebd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11ebd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ebd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ebd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ebd8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x11EBD8u;
    {
        const bool branch_taken_0x11ebd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBD8u;
        // 0x11ebdc: 0x24847498  addiu       $a0, $a0, 0x7498 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ebd8) {
            ctx->pc = 0x11EB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11eb70;
        }
    }
    ctx->pc = 0x11EBE0u;
label_11ebe0:
    // 0x11ebe0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11ebe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11ebe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11ebe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ebe8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ebe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ebec: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x11EBECu;
    {
        const bool branch_taken_0x11ebec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBECu;
        // 0x11ebf0: 0x248474c8  addiu       $a0, $a0, 0x74C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ebec) {
            ctx->pc = 0x11EB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11eb70;
        }
    }
    ctx->pc = 0x11EBF4u;
label_11ebf4:
    // 0x11ebf4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11ebf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11ebf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11ebf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ebfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ebfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ec00: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x11EC00u;
    {
        const bool branch_taken_0x11ec00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC00u;
        // 0x11ec04: 0x248474f8  addiu       $a0, $a0, 0x74F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ec00) {
            ctx->pc = 0x11EB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11eb70;
        }
    }
    ctx->pc = 0x11EC08u;
label_11ec08:
    // 0x11ec08: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x11EC08u;
    {
        const bool branch_taken_0x11ec08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC08u;
        // 0x11ec0c: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ec08) {
            ctx->pc = 0x11EA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ea00;
        }
    }
    ctx->pc = 0x11EC10u;
label_11ec10:
    // 0x11ec10: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x11EC10u;
    {
        const bool branch_taken_0x11ec10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC10u;
        // 0x11ec14: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ec10) {
            ctx->pc = 0x11E9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e9c8;
        }
    }
    ctx->pc = 0x11EC18u;
label_11ec18:
    // 0x11ec18: 0x8e2d00ec  lw          $t5, 0xEC($s1)
    ctx->pc = 0x11ec18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
    // 0x11ec1c: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x11ec1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x11ec20: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x11ec20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x11ec24: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x11ec24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x11ec28: 0x25ef7708  addiu       $t7, $t7, 0x7708
    ctx->pc = 0x11ec28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30472));
    // 0x11ec2c: 0xae2000f0  sw          $zero, 0xF0($s1)
    ctx->pc = 0x11ec2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 0));
    // 0x11ec30: 0xd6900  sll         $t5, $t5, 4
    ctx->pc = 0x11ec30u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x11ec34: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x11ec34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x11ec38: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x11ec38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x11ec3c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x11ec3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x11ec40: 0xae2f00f8  sw          $t7, 0xF8($s1)
    ctx->pc = 0x11ec40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 15));
    // 0x11ec44: 0x1000ff2a  b           . + 4 + (-0xD6 << 2)
    ctx->pc = 0x11EC44u;
    {
        const bool branch_taken_0x11ec44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC44u;
        // 0x11ec48: 0xae2e00f4  sw          $t6, 0xF4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ec44) {
            ctx->pc = 0x11E8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11EC4Cu;
label_11ec4c:
    // 0x11ec4c: 0x8e2f00f4  lw          $t7, 0xF4($s1)
    ctx->pc = 0x11ec4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 244)));
    // 0x11ec50: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x11ec50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x11ec54: 0x1de0ff26  bgtz        $t7, . + 4 + (-0xDA << 2)
    ctx->pc = 0x11EC54u;
    {
        const bool branch_taken_0x11ec54 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x11EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC54u;
        // 0x11ec58: 0xae2f00f4  sw          $t7, 0xF4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ec54) {
            ctx->pc = 0x11E8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11EC5Cu;
    // 0x11ec5c: 0x8e2c00ec  lw          $t4, 0xEC($s1)
    ctx->pc = 0x11ec5cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
    // 0x11ec60: 0x3c0b0035  lui         $t3, 0x35
    ctx->pc = 0x11ec60u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)53 << 16));
    // 0x11ec64: 0x256d7708  addiu       $t5, $t3, 0x7708
    ctx->pc = 0x11ec64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 30472));
    // 0x11ec68: 0xa22000fc  sb          $zero, 0xFC($s1)
    ctx->pc = 0x11ec68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 252), (uint8_t)GPR_U32(ctx, 0));
    // 0x11ec6c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x11ec6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11ec70: 0xc7900  sll         $t7, $t4, 4
    ctx->pc = 0x11ec70u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x11ec74: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11ec74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x11ec78: 0xae2e0010  sw          $t6, 0x10($s1)
    ctx->pc = 0x11ec78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
    // 0x11ec7c: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x11ec7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x11ec80: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x11ec80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x11ec84: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x11ec84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x11ec88: 0xae2d00f0  sw          $t5, 0xF0($s1)
    ctx->pc = 0x11ec88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 13));
label_11ec8c:
    // 0x11ec8c: 0x8e2d0010  lw          $t5, 0x10($s1)
    ctx->pc = 0x11ec8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11ec90: 0x256e7708  addiu       $t6, $t3, 0x7708
    ctx->pc = 0x11ec90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), 30472));
    // 0x11ec94: 0xc7900  sll         $t7, $t4, 4
    ctx->pc = 0x11ec94u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x11ec98: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11ec98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11ec9c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x11ec9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x11eca0: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x11eca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x11eca4: 0x15ae0016  bne         $t5, $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x11ECA4u;
    {
        const bool branch_taken_0x11eca4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x11ECA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ECA4u;
        // 0x11eca8: 0xae2d0010  sw          $t5, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eca4) {
            ctx->pc = 0x11ED00u;
            goto label_11ed00;
        }
    }
    ctx->pc = 0x11ECACu;
    // 0x11ecac: 0x2d8f0007  sltiu       $t7, $t4, 0x7
    ctx->pc = 0x11ecacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x11ecb0: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x11ECB0u;
    {
        const bool branch_taken_0x11ecb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ECB0u;
        // 0x11ecb4: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ecb0) {
            ctx->pc = 0x11ED00u;
            goto label_11ed00;
        }
    }
    ctx->pc = 0x11ECB8u;
    // 0x11ecb8: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x11ecb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x11ecbc: 0x25ce76b4  addiu       $t6, $t6, 0x76B4
    ctx->pc = 0x11ecbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 30388));
    // 0x11ecc0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11ecc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11ecc4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11ecc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11ecc8: 0x1a00008  jr          $t5
    ctx->pc = 0x11ECC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11ECD0u: goto label_11ecd0;
            case 0x11ED00u: goto label_11ed00;
            case 0x11ED5Cu: goto label_11ed5c;
            case 0x11EDB8u: goto label_11edb8;
            case 0x11EE00u: goto label_11ee00;
            case 0x11EE68u: goto label_11ee68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11ECC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11ECD0u;
label_11ecd0:
    // 0x11ecd0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11ecd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11ecd4: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11ecd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11ecd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ecd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ecdc: 0x24a57528  addiu       $a1, $a1, 0x7528
    ctx->pc = 0x11ecdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29992));
label_11ece0:
    // 0x11ece0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11ece0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ece4: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x11ECE4u;
    SET_GPR_U32(ctx, 31, 0x11ECECu);
    ctx->pc = 0x11ECE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ECE4u;
    // 0x11ece8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x11ECE4u, 0x11ECECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ECECu;
label_11ecec:
    // 0x11ecec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11ececu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ecf0: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x11ecf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x11ecf4: 0xc04fb22  jal         func_13EC88
    ctx->pc = 0x11ECF4u;
    SET_GPR_U32(ctx, 31, 0x11ECFCu);
    ctx->pc = 0x11ECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ECF4u;
    // 0x11ecf8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EC88u, 0x11ECF4u, 0x11ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ECFCu;
label_11ecfc:
    // 0x11ecfc: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x11ecfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_11ed00:
    // 0x11ed00: 0x8e2f00f8  lw          $t7, 0xF8($s1)
    ctx->pc = 0x11ed00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
label_11ed04:
    // 0x11ed04: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x11ed04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x11ed08: 0x1de0fef9  bgtz        $t7, . + 4 + (-0x107 << 2)
    ctx->pc = 0x11ED08u;
    {
        const bool branch_taken_0x11ed08 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x11ED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ED08u;
        // 0x11ed0c: 0xae2f00f8  sw          $t7, 0xF8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ed08) {
            ctx->pc = 0x11E8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11ED10u;
    // 0x11ed10: 0x8e2f00ec  lw          $t7, 0xEC($s1)
    ctx->pc = 0x11ed10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
    // 0x11ed14: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11ed14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ed18: 0xa22e00fc  sb          $t6, 0xFC($s1)
    ctx->pc = 0x11ed18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 252), (uint8_t)GPR_U32(ctx, 14));
    // 0x11ed1c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x11ed1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x11ed20: 0xae2f00ec  sw          $t7, 0xEC($s1)
    ctx->pc = 0x11ed20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 236), GPR_U32(ctx, 15));
    // 0x11ed24: 0x29ef0007  slti        $t7, $t7, 0x7
    ctx->pc = 0x11ed24u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x11ed28: 0x15e0ffa1  bnez        $t7, . + 4 + (-0x5F << 2)
    ctx->pc = 0x11ED28u;
    {
        const bool branch_taken_0x11ed28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11ED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ED28u;
        // 0x11ed2c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ed28) {
            ctx->pc = 0x11EBB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ebb0;
        }
    }
    ctx->pc = 0x11ED30u;
    // 0x11ed30: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11ed30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11ed34: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11ed34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11ed38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ed38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed3c: 0x24a57540  addiu       $a1, $a1, 0x7540
    ctx->pc = 0x11ed3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30016));
    // 0x11ed40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11ed40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed44: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x11ED44u;
    SET_GPR_U32(ctx, 31, 0x11ED4Cu);
    ctx->pc = 0x11ED48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ED44u;
    // 0x11ed48: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x11ED44u, 0x11ED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED4Cu;
label_11ed4c:
    // 0x11ed4c: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x11ed4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x11ed50: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x11ed50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11ed54: 0x1000fee5  b           . + 4 + (-0x11B << 2)
    ctx->pc = 0x11ED54u;
    {
        const bool branch_taken_0x11ed54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11ED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ED54u;
        // 0x11ed58: 0xae2f00f4  sw          $t7, 0xF4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ed54) {
            ctx->pc = 0x11E8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8ec;
        }
    }
    ctx->pc = 0x11ED5Cu;
label_11ed5c:
    // 0x11ed5c: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11ed5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11ed60: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11ed60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11ed64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ed64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed68: 0x24a57558  addiu       $a1, $a1, 0x7558
    ctx->pc = 0x11ed68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30040));
    // 0x11ed6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11ed6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed70: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x11ED70u;
    SET_GPR_U32(ctx, 31, 0x11ED78u);
    ctx->pc = 0x11ED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ED70u;
    // 0x11ed74: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x11ED70u, 0x11ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED78u;
label_11ed78:
    // 0x11ed78: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11ed78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11ed7c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11ed7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11ed80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ed80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed84: 0x24a57570  addiu       $a1, $a1, 0x7570
    ctx->pc = 0x11ed84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30064));
    // 0x11ed88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11ed88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ed8c: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x11ED8Cu;
    SET_GPR_U32(ctx, 31, 0x11ED94u);
    ctx->pc = 0x11ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ED8Cu;
    // 0x11ed90: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x11ED8Cu, 0x11ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ED94u;
label_11ed94:
    // 0x11ed94: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11ed94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11ed98: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11ed98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11ed9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ed9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eda0: 0x24a57590  addiu       $a1, $a1, 0x7590
    ctx->pc = 0x11eda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30096));
    // 0x11eda4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11eda4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eda8: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x11EDA8u;
    SET_GPR_U32(ctx, 31, 0x11EDB0u);
    ctx->pc = 0x11EDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EDA8u;
    // 0x11edac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x11EDA8u, 0x11EDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EDB0u;
label_11edb0:
    // 0x11edb0: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x11EDB0u;
    {
        const bool branch_taken_0x11edb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EDB0u;
        // 0x11edb4: 0x8e2f00f8  lw          $t7, 0xF8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11edb0) {
            ctx->pc = 0x11ED04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ed04;
        }
    }
    ctx->pc = 0x11EDB8u;
label_11edb8:
    // 0x11edb8: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11edb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11edbc: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11edbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11edc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11edc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11edc4: 0x24a575a8  addiu       $a1, $a1, 0x75A8
    ctx->pc = 0x11edc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30120));
    // 0x11edc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11edc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11edcc: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x11EDCCu;
    SET_GPR_U32(ctx, 31, 0x11EDD4u);
    ctx->pc = 0x11EDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EDCCu;
    // 0x11edd0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x11EDCCu, 0x11EDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EDD4u;
label_11edd4:
    // 0x11edd4: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11edd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11edd8: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11edd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11eddc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11eddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ede0: 0x24a575c0  addiu       $a1, $a1, 0x75C0
    ctx->pc = 0x11ede0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30144));
label_11ede4:
    // 0x11ede4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11ede4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ede8: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x11EDE8u;
    SET_GPR_U32(ctx, 31, 0x11EDF0u);
    ctx->pc = 0x11EDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EDE8u;
    // 0x11edec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x11EDE8u, 0x11EDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EDF0u;
label_11edf0:
    // 0x11edf0: 0xc04fbcc  jal         func_13EF30
    ctx->pc = 0x11EDF0u;
    SET_GPR_U32(ctx, 31, 0x11EDF8u);
    ctx->pc = 0x11EDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EDF0u;
    // 0x11edf4: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EF30u, 0x11EDF0u, 0x11EDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EDF8u;
label_11edf8:
    // 0x11edf8: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x11EDF8u;
    {
        const bool branch_taken_0x11edf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EDF8u;
        // 0x11edfc: 0x8e2f00f8  lw          $t7, 0xF8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11edf8) {
            ctx->pc = 0x11ED04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ed04;
        }
    }
    ctx->pc = 0x11EE00u;
label_11ee00:
    // 0x11ee00: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11ee00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11ee04: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11ee04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11ee08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ee08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee0c: 0x24a575d8  addiu       $a1, $a1, 0x75D8
    ctx->pc = 0x11ee0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30168));
    // 0x11ee10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11ee10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee14: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x11EE14u;
    SET_GPR_U32(ctx, 31, 0x11EE1Cu);
    ctx->pc = 0x11EE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EE14u;
    // 0x11ee18: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x11EE14u, 0x11EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE1Cu;
label_11ee1c:
    // 0x11ee1c: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11ee1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11ee20: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11ee20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11ee24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ee24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee28: 0x24a575f0  addiu       $a1, $a1, 0x75F0
    ctx->pc = 0x11ee28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30192));
    // 0x11ee2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11ee2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee30: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x11EE30u;
    SET_GPR_U32(ctx, 31, 0x11EE38u);
    ctx->pc = 0x11EE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EE30u;
    // 0x11ee34: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x11EE30u, 0x11EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE38u;
label_11ee38:
    // 0x11ee38: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11ee38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11ee3c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11ee3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11ee40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ee40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee44: 0x24a57610  addiu       $a1, $a1, 0x7610
    ctx->pc = 0x11ee44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30224));
    // 0x11ee48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11ee48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee4c: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x11EE4Cu;
    SET_GPR_U32(ctx, 31, 0x11EE54u);
    ctx->pc = 0x11EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EE4Cu;
    // 0x11ee50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x11EE4Cu, 0x11EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE54u;
label_11ee54:
    // 0x11ee54: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11ee54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11ee58: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11ee58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11ee5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ee5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee60: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x11EE60u;
    {
        const bool branch_taken_0x11ee60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EE60u;
        // 0x11ee64: 0x24a57628  addiu       $a1, $a1, 0x7628 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ee60) {
            ctx->pc = 0x11ECE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ece0;
        }
    }
    ctx->pc = 0x11EE68u;
label_11ee68:
    // 0x11ee68: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11ee68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11ee6c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11ee6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11ee70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ee70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee74: 0x24a57640  addiu       $a1, $a1, 0x7640
    ctx->pc = 0x11ee74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30272));
    // 0x11ee78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11ee78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee7c: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x11EE7Cu;
    SET_GPR_U32(ctx, 31, 0x11EE84u);
    ctx->pc = 0x11EE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EE7Cu;
    // 0x11ee80: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x11EE7Cu, 0x11EE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE84u;
label_11ee84:
    // 0x11ee84: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x11ee84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x11ee88: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x11ee88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x11ee8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11ee8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee90: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x11EE90u;
    {
        const bool branch_taken_0x11ee90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EE90u;
        // 0x11ee94: 0x24a57658  addiu       $a1, $a1, 0x7658 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ee90) {
            ctx->pc = 0x11EDE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ede4;
        }
    }
    ctx->pc = 0x11EE98u;
label_11ee98:
    // 0x11ee98: 0x8e2c00ec  lw          $t4, 0xEC($s1)
    ctx->pc = 0x11ee98u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
    // 0x11ee9c: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x11EE9Cu;
    {
        const bool branch_taken_0x11ee9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EE9Cu;
        // 0x11eea0: 0x3c0b0035  lui         $t3, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ee9c) {
            ctx->pc = 0x11EC8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ec8c;
        }
    }
    ctx->pc = 0x11EEA4u;
label_11eea4:
    // 0x11eea4: 0x8e2f00f4  lw          $t7, 0xF4($s1)
    ctx->pc = 0x11eea4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 244)));
    // 0x11eea8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x11eea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x11eeac: 0x1de0fe90  bgtz        $t7, . + 4 + (-0x170 << 2)
    ctx->pc = 0x11EEACu;
    {
        const bool branch_taken_0x11eeac = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x11EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EEACu;
        // 0x11eeb0: 0xae2f00f4  sw          $t7, 0xF4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eeac) {
            ctx->pc = 0x11E8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8f0;
        }
    }
    ctx->pc = 0x11EEB4u;
    // 0x11eeb4: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11EEB4u;
    SET_GPR_U32(ctx, 31, 0x11EEBCu);
    ctx->pc = 0x11EEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EEB4u;
    // 0x11eeb8: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11EEB4u, 0x11EEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EEBCu;
label_11eebc:
    // 0x11eebc: 0x8c4d0040  lw          $t5, 0x40($v0)
    ctx->pc = 0x11eebcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11eec0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11eec0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11eec4: 0x240e0009  addiu       $t6, $zero, 0x9
    ctx->pc = 0x11eec4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x11eec8: 0x1000fe88  b           . + 4 + (-0x178 << 2)
    ctx->pc = 0x11EEC8u;
    {
        const bool branch_taken_0x11eec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EEC8u;
        // 0x11eecc: 0xa1af0010  sb          $t7, 0x10($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eec8) {
            ctx->pc = 0x11E8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8ec;
        }
    }
    ctx->pc = 0x11EED0u;
label_11eed0:
    // 0x11eed0: 0x1000ff37  b           . + 4 + (-0xC9 << 2)
    ctx->pc = 0x11EED0u;
    {
        const bool branch_taken_0x11eed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EED0u;
        // 0x11eed4: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eed0) {
            ctx->pc = 0x11EBB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ebb0;
        }
    }
    ctx->pc = 0x11EED8u;
label_11eed8:
    // 0x11eed8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11eed8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11eedc: 0x240e000b  addiu       $t6, $zero, 0xB
    ctx->pc = 0x11eedcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x11eee0: 0x1000fe82  b           . + 4 + (-0x17E << 2)
    ctx->pc = 0x11EEE0u;
    {
        const bool branch_taken_0x11eee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EEE0u;
        // 0x11eee4: 0xa22f0004  sb          $t7, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eee0) {
            ctx->pc = 0x11E8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e8ec;
        }
    }
    ctx->pc = 0x11EEE8u;
}
