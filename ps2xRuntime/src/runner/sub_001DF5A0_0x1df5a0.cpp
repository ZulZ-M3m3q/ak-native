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

// Function: sub_001DF5A0
// Address: 0x1df5a0 - 0x1dfa78
void sub_001DF5A0_0x1df5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF5A0_0x1df5a0");
#endif

    switch (ctx->pc) {
        case 0x1df5ecu: goto label_1df5ec;
        case 0x1df618u: goto label_1df618;
        case 0x1df658u: goto label_1df658;
        case 0x1df680u: goto label_1df680;
        case 0x1df6c0u: goto label_1df6c0;
        case 0x1df6dcu: goto label_1df6dc;
        case 0x1df6e4u: goto label_1df6e4;
        case 0x1df720u: goto label_1df720;
        case 0x1df760u: goto label_1df760;
        case 0x1df784u: goto label_1df784;
        case 0x1df7c8u: goto label_1df7c8;
        case 0x1df80cu: goto label_1df80c;
        case 0x1df824u: goto label_1df824;
        case 0x1df830u: goto label_1df830;
        case 0x1df858u: goto label_1df858;
        case 0x1df87cu: goto label_1df87c;
        case 0x1df88cu: goto label_1df88c;
        case 0x1df894u: goto label_1df894;
        case 0x1df8a0u: goto label_1df8a0;
        case 0x1df8a8u: goto label_1df8a8;
        case 0x1df8b0u: goto label_1df8b0;
        case 0x1df8f0u: goto label_1df8f0;
        case 0x1df910u: goto label_1df910;
        case 0x1df934u: goto label_1df934;
        case 0x1df978u: goto label_1df978;
        case 0x1df9bcu: goto label_1df9bc;
        case 0x1df9d4u: goto label_1df9d4;
        case 0x1df9e0u: goto label_1df9e0;
        case 0x1dfa08u: goto label_1dfa08;
        case 0x1dfa2cu: goto label_1dfa2c;
        case 0x1dfa3cu: goto label_1dfa3c;
        case 0x1dfa50u: goto label_1dfa50;
        default: break;
    }

    ctx->pc = 0x1df5a0u;

    // 0x1df5a0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1df5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1df5a4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1df5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1df5a8: 0xffb30080  sd          $s3, 0x80($sp)
    ctx->pc = 0x1df5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 19));
    // 0x1df5ac: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x1df5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x1df5b0: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1df5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x1df5b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1df5b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df5b8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1df5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1df5bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1df5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df5c0: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x1df5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
    // 0x1df5c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1df5c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df5c8: 0xffb500a0  sd          $s5, 0xA0($sp)
    ctx->pc = 0x1df5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 21));
    // 0x1df5cc: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x1df5ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x1df5d0: 0xffb10060  sd          $s1, 0x60($sp)
    ctx->pc = 0x1df5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 17));
    // 0x1df5d4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x1df5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1df5d8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1df5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1df5dc: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x1df5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x1df5e0: 0x629818  mult        $s3, $v1, $v0
    ctx->pc = 0x1df5e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x1df5e4: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1DF5E4u;
    SET_GPR_U32(ctx, 31, 0x1DF5ECu);
    ctx->pc = 0x1DF5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF5E4u;
    // 0x1df5e8: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1DF5E4u, 0x1DF5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF5ECu;
label_1df5ec:
    // 0x1df5ec: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df5f0: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x1df5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x1df5f4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1df5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1df5f8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1df5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1df5fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF5FCu;
    {
        const bool branch_taken_0x1df5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF5FCu;
        // 0x1df600: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df5fc) {
            ctx->pc = 0x1DF60Cu;
            goto label_1df60c;
        }
    }
    ctx->pc = 0x1DF604u;
    // 0x1df604: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x1df604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x1df608: 0xac222010  sw          $v0, 0x2010($at)
    ctx->pc = 0x1df608u;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 2)); // MMIO: 0x10002010
label_1df60c:
    // 0x1df60c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df60cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df610: 0x2a750400  slti        $s5, $s3, 0x400
    ctx->pc = 0x1df610u;
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1df614: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x1df614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
label_1df618:
    // 0x1df618: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1df618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1df61c: 0x0  nop
    ctx->pc = 0x1df61cu;
    // NOP
    // 0x1df620: 0x0  nop
    ctx->pc = 0x1df620u;
    // NOP
    // 0x1df624: 0x0  nop
    ctx->pc = 0x1df624u;
    // NOP
    // 0x1df628: 0x0  nop
    ctx->pc = 0x1df628u;
    // NOP
    // 0x1df62c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DF62Cu;
    {
        const bool branch_taken_0x1df62c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1df62c) {
            ctx->pc = 0x1DF618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df618;
        }
    }
    ctx->pc = 0x1DF634u;
    // 0x1df634: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1df634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1df638: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1df638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df63c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1df63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1df640: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1df640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1df644: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1df644u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 0)); // MMIO: 0x10002000
    // 0x1df648: 0x34842010  ori         $a0, $a0, 0x2010
    ctx->pc = 0x1df648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8208);
    // 0x1df64c: 0xae030828  sw          $v1, 0x828($s0)
    ctx->pc = 0x1df64cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 3));
    // 0x1df650: 0xae00082c  sw          $zero, 0x82C($s0)
    ctx->pc = 0x1df650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
    // 0x1df654: 0x0  nop
    ctx->pc = 0x1df654u;
    // NOP
label_1df658:
    // 0x1df658: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1df658u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 4), 0))); // MMIO: 0x10002010
    // 0x1df65c: 0x0  nop
    ctx->pc = 0x1df65cu;
    // NOP
    // 0x1df660: 0x0  nop
    ctx->pc = 0x1df660u;
    // NOP
    // 0x1df664: 0x0  nop
    ctx->pc = 0x1df664u;
    // NOP
    // 0x1df668: 0x0  nop
    ctx->pc = 0x1df668u;
    // NOP
    // 0x1df66c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DF66Cu;
    {
        const bool branch_taken_0x1df66c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1df66c) {
            ctx->pc = 0x1DF658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df658;
        }
    }
    ctx->pc = 0x1DF674u;
    // 0x1df674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1df674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df678: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1DF678u;
    SET_GPR_U32(ctx, 31, 0x1DF680u);
    ctx->pc = 0x1DF67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF678u;
    // 0x1df67c: 0x3c110fff  lui         $s1, 0xFFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4095 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1DF678u, 0x1DF680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF680u;
label_1df680:
    // 0x1df680: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x1df680u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x1df684: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x1df684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1df688: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1df688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1df68c: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x1df68cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1df690: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x1df690u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1df694: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x1df694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x1df698: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1df698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1df69c: 0x283202b  sltu        $a0, $s4, $v1
    ctx->pc = 0x1df69cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1df6a0: 0x10800081  beqz        $a0, . + 4 + (0x81 << 2)
    ctx->pc = 0x1DF6A0u;
    {
        const bool branch_taken_0x1df6a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF6A0u;
        // 0x1df6a4: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df6a0) {
            ctx->pc = 0x1DF8A8u;
            goto label_1df8a8;
        }
    }
    ctx->pc = 0x1DF6A8u;
    // 0x1df6a8: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1df6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1df6ac: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1df6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1df6b0: 0x24a5fbc0  addiu       $a1, $a1, -0x440
    ctx->pc = 0x1df6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966208));
    // 0x1df6b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1df6b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df6b8: 0xc082850  jal         func_20A140
    ctx->pc = 0x1DF6B8u;
    SET_GPR_U32(ctx, 31, 0x1DF6C0u);
    ctx->pc = 0x1DF6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF6B8u;
    // 0x1df6bc: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A140u, 0x1DF6B8u, 0x1DF6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6C0u;
label_1df6c0:
    // 0x1df6c0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1df6c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df6c4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1df6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1df6c8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1df6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1df6cc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1df6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1df6d0: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x1df6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x1df6d4: 0xc082c0e  jal         func_20B038
    ctx->pc = 0x1DF6D4u;
    SET_GPR_U32(ctx, 31, 0x1DF6DCu);
    ctx->pc = 0x1DF6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF6D4u;
    // 0x1df6d8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B038u, 0x1DF6D4u, 0x1DF6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6DCu;
label_1df6dc:
    // 0x1df6dc: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DF6DCu;
    SET_GPR_U32(ctx, 31, 0x1DF6E4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DF6DCu, 0x1DF6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6E4u;
label_1df6e4:
    // 0x1df6e4: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x1df6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1df6e8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df6ec: 0x3463b410  ori         $v1, $v1, 0xB410
    ctx->pc = 0x1df6ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46096);
    // 0x1df6f0: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1df6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1df6f4: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1df6f4u;
    runtime->Store32(rdram, ctx, 0x1000B410u, GPR_U32(ctx, 5)); // MMIO: 0x1000b410
    // 0x1df6f8: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x1df6f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x1df6fc: 0xac940000  sw          $s4, 0x0($a0)
    ctx->pc = 0x1df6fcu;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 20)); // MMIO: 0x1000b420
    // 0x1df700: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df704: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x1df704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x1df708: 0x24040101  addiu       $a0, $zero, 0x101
    ctx->pc = 0x1df708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x1df70c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1df70cu;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 4)); // MMIO: 0x1000b400
    // 0x1df710: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF710u;
    {
        const bool branch_taken_0x1df710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF710u;
        // 0x1df714: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df710) {
            ctx->pc = 0x1DF724u;
            goto label_1df724;
        }
    }
    ctx->pc = 0x1DF718u;
    // 0x1df718: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1DF718u;
    SET_GPR_U32(ctx, 31, 0x1DF720u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1DF718u, 0x1DF720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF720u;
label_1df720:
    // 0x1df720: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1df720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1df724:
    // 0x1df724: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1df724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1df728: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1df728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1df72c: 0x3463fff0  ori         $v1, $v1, 0xFFF0
    ctx->pc = 0x1df72cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65520);
    // 0x1df730: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1df730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1df734: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x1df734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x1df738: 0x942023  subu        $a0, $a0, $s4
    ctx->pc = 0x1df738u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x1df73c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1df73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1df740: 0x12a0004e  beqz        $s5, . + 4 + (0x4E << 2)
    ctx->pc = 0x1DF740u;
    {
        const bool branch_taken_0x1df740 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF740u;
        // 0x1df744: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df740) {
            ctx->pc = 0x1DF87Cu;
            goto label_1df87c;
        }
    }
    ctx->pc = 0x1DF748u;
    // 0x1df748: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df74c: 0x8e1100ec  lw          $s1, 0xEC($s0)
    ctx->pc = 0x1df74cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x1df750: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x1df750u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1df754: 0x139180  sll         $s2, $s3, 6
    ctx->pc = 0x1df754u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x1df758: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x1df758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x1df75c: 0x0  nop
    ctx->pc = 0x1df75cu;
    // NOP
label_1df760:
    // 0x1df760: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1df760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1df764: 0x0  nop
    ctx->pc = 0x1df764u;
    // NOP
    // 0x1df768: 0x0  nop
    ctx->pc = 0x1df768u;
    // NOP
    // 0x1df76c: 0x0  nop
    ctx->pc = 0x1df76cu;
    // NOP
    // 0x1df770: 0x0  nop
    ctx->pc = 0x1df770u;
    // NOP
    // 0x1df774: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DF774u;
    {
        const bool branch_taken_0x1df774 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1df774) {
            ctx->pc = 0x1DF760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df760;
        }
    }
    ctx->pc = 0x1DF77Cu;
    // 0x1df77c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DF77Cu;
    SET_GPR_U32(ctx, 31, 0x1DF784u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DF77Cu, 0x1DF784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF784u;
label_1df784:
    // 0x1df784: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x1df784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x1df788: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1df788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1df78c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1df78cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1df790: 0x34a5b010  ori         $a1, $a1, 0xB010
    ctx->pc = 0x1df790u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45072);
    // 0x1df794: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x1df794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x1df798: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1df798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1df79c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1df79cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1df7a0: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x1df7a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x1df7a4: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x1df7a4u;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 18)); // MMIO: 0x1000b020
    // 0x1df7a8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df7ac: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x1df7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x1df7b0: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x1df7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1df7b4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1df7b4u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 4)); // MMIO: 0x1000b000
    // 0x1df7b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF7B8u;
    {
        const bool branch_taken_0x1df7b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF7B8u;
        // 0x1df7bc: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df7b8) {
            ctx->pc = 0x1DF7CCu;
            goto label_1df7cc;
        }
    }
    ctx->pc = 0x1DF7C0u;
    // 0x1df7c0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1DF7C0u;
    SET_GPR_U32(ctx, 31, 0x1DF7C8u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1DF7C0u, 0x1DF7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF7C8u;
label_1df7c8:
    // 0x1df7c8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x1df7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
label_1df7cc:
    // 0x1df7cc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1df7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1df7d0: 0x2631825  or          $v1, $s3, $v1
    ctx->pc = 0x1df7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x1df7d4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1df7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1df7d8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1df7d8u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1df7dc: 0x3c04f000  lui         $a0, 0xF000
    ctx->pc = 0x1df7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61440 << 16));
    // 0x1df7e0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1df7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1df7e4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1df7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1df7e8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF7E8u;
    {
        const bool branch_taken_0x1df7e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DF7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF7E8u;
        // 0x1df7ec: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df7e8) {
            ctx->pc = 0x1DF804u;
            goto label_1df804;
        }
    }
    ctx->pc = 0x1DF7F0u;
    // 0x1df7f0: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x1df7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x1df7f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF7F4u;
    {
        const bool branch_taken_0x1df7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DF7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF7F4u;
        // 0x1df7f8: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df7f4) {
            ctx->pc = 0x1DF804u;
            goto label_1df804;
        }
    }
    ctx->pc = 0x1DF7FCu;
    // 0x1df7fc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF7FCu;
    {
        const bool branch_taken_0x1df7fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF7FCu;
        // 0x1df800: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df7fc) {
            ctx->pc = 0x1DF80Cu;
            goto label_1df80c;
        }
    }
    ctx->pc = 0x1DF804u;
label_1df804:
    // 0x1df804: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DF804u;
    {
        const bool branch_taken_0x1df804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF804u;
        // 0x1df808: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df804) {
            ctx->pc = 0x1DF810u;
            goto label_1df810;
        }
    }
    ctx->pc = 0x1DF80Cu;
label_1df80c:
    // 0x1df80c: 0xae020828  sw          $v0, 0x828($s0)
    ctx->pc = 0x1df80cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
label_1df810:
    // 0x1df810: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1df810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1df814: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x1df814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x1df818: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1df818u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1df81c: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1DF81Cu;
    SET_GPR_U32(ctx, 31, 0x1DF824u);
    ctx->pc = 0x1DF820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF81Cu;
    // 0x1df820: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1DF81Cu, 0x1DF824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF824u;
label_1df824:
    // 0x1df824: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df828: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x1df828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x1df82c: 0x0  nop
    ctx->pc = 0x1df82cu;
    // NOP
label_1df830:
    // 0x1df830: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1df830u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x1000b000
    // 0x1df834: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x1df834u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1df838: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1df838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1df83c: 0x0  nop
    ctx->pc = 0x1df83cu;
    // NOP
    // 0x1df840: 0x0  nop
    ctx->pc = 0x1df840u;
    // NOP
    // 0x1df844: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DF844u;
    {
        const bool branch_taken_0x1df844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df844) {
            ctx->pc = 0x1DF830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df830;
        }
    }
    ctx->pc = 0x1DF84Cu;
    // 0x1df84c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df84cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df850: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x1df850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x1df854: 0x0  nop
    ctx->pc = 0x1df854u;
    // NOP
label_1df858:
    // 0x1df858: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1df858u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10002010
    // 0x1df85c: 0x0  nop
    ctx->pc = 0x1df85cu;
    // NOP
    // 0x1df860: 0x0  nop
    ctx->pc = 0x1df860u;
    // NOP
    // 0x1df864: 0x0  nop
    ctx->pc = 0x1df864u;
    // NOP
    // 0x1df868: 0x0  nop
    ctx->pc = 0x1df868u;
    // NOP
    // 0x1df86c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DF86Cu;
    {
        const bool branch_taken_0x1df86c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1df86c) {
            ctx->pc = 0x1DF858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df858;
        }
    }
    ctx->pc = 0x1DF874u;
    // 0x1df874: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF874u;
    {
        const bool branch_taken_0x1df874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df874) {
            ctx->pc = 0x1DF88Cu;
            goto label_1df88c;
        }
    }
    ctx->pc = 0x1DF87Cu;
label_1df87c:
    // 0x1df87c: 0x8e0500ec  lw          $a1, 0xEC($s0)
    ctx->pc = 0x1df87cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x1df880: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1df880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df884: 0xc077cf8  jal         func_1DF3E0
    ctx->pc = 0x1DF884u;
    SET_GPR_U32(ctx, 31, 0x1DF88Cu);
    ctx->pc = 0x1DF888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF884u;
    // 0x1df888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF3E0u, 0x1DF884u, 0x1DF88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF88Cu;
label_1df88c:
    // 0x1df88c: 0xc082bf4  jal         func_20AFD0
    ctx->pc = 0x1DF88Cu;
    SET_GPR_U32(ctx, 31, 0x1DF894u);
    ctx->pc = 0x1DF890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF88Cu;
    // 0x1df890: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AFD0u, 0x1DF88Cu, 0x1DF894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF894u;
label_1df894:
    // 0x1df894: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1df894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df898: 0xc082854  jal         func_20A150
    ctx->pc = 0x1DF898u;
    SET_GPR_U32(ctx, 31, 0x1DF8A0u);
    ctx->pc = 0x1DF89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF898u;
    // 0x1df89c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A150u, 0x1DF898u, 0x1DF8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF8A0u;
label_1df8a0:
    // 0x1df8a0: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x1DF8A0u;
    {
        const bool branch_taken_0x1df8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF8A0u;
        // 0x1df8a4: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df8a0) {
            ctx->pc = 0x1DFA40u;
            goto label_1dfa40;
        }
    }
    ctx->pc = 0x1DF8A8u;
label_1df8a8:
    // 0x1df8a8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DF8A8u;
    SET_GPR_U32(ctx, 31, 0x1DF8B0u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DF8A8u, 0x1DF8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF8B0u;
label_1df8b0:
    // 0x1df8b0: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1df8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1df8b4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df8b8: 0x3463b410  ori         $v1, $v1, 0xB410
    ctx->pc = 0x1df8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46096);
    // 0x1df8bc: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x1df8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x1df8c0: 0xb12824  and         $a1, $a1, $s1
    ctx->pc = 0x1df8c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    // 0x1df8c4: 0x34c6b420  ori         $a2, $a2, 0xB420
    ctx->pc = 0x1df8c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)46112);
    // 0x1df8c8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1df8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1df8cc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1df8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1df8d0: 0x3484b400  ori         $a0, $a0, 0xB400
    ctx->pc = 0x1df8d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46080);
    // 0x1df8d4: 0x24050101  addiu       $a1, $zero, 0x101
    ctx->pc = 0x1df8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x1df8d8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1df8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1df8dc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1df8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1df8e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF8E0u;
    {
        const bool branch_taken_0x1df8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF8E0u;
        // 0x1df8e4: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df8e0) {
            ctx->pc = 0x1DF8F0u;
            goto label_1df8f0;
        }
    }
    ctx->pc = 0x1DF8E8u;
    // 0x1df8e8: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1DF8E8u;
    SET_GPR_U32(ctx, 31, 0x1DF8F0u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1DF8E8u, 0x1DF8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF8F0u;
label_1df8f0:
    // 0x1df8f0: 0x12a0004e  beqz        $s5, . + 4 + (0x4E << 2)
    ctx->pc = 0x1DF8F0u;
    {
        const bool branch_taken_0x1df8f0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF8F0u;
        // 0x1df8f4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df8f0) {
            ctx->pc = 0x1DFA2Cu;
            goto label_1dfa2c;
        }
    }
    ctx->pc = 0x1DF8F8u;
    // 0x1df8f8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df8fc: 0x8e1100ec  lw          $s1, 0xEC($s0)
    ctx->pc = 0x1df8fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x1df900: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x1df900u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1df904: 0x139180  sll         $s2, $s3, 6
    ctx->pc = 0x1df904u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x1df908: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x1df908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x1df90c: 0x0  nop
    ctx->pc = 0x1df90cu;
    // NOP
label_1df910:
    // 0x1df910: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1df910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1df914: 0x0  nop
    ctx->pc = 0x1df914u;
    // NOP
    // 0x1df918: 0x0  nop
    ctx->pc = 0x1df918u;
    // NOP
    // 0x1df91c: 0x0  nop
    ctx->pc = 0x1df91cu;
    // NOP
    // 0x1df920: 0x0  nop
    ctx->pc = 0x1df920u;
    // NOP
    // 0x1df924: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DF924u;
    {
        const bool branch_taken_0x1df924 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1df924) {
            ctx->pc = 0x1DF910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df910;
        }
    }
    ctx->pc = 0x1DF92Cu;
    // 0x1df92c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DF92Cu;
    SET_GPR_U32(ctx, 31, 0x1DF934u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DF92Cu, 0x1DF934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF934u;
label_1df934:
    // 0x1df934: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x1df934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x1df938: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1df938u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1df93c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1df93cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1df940: 0x34a5b010  ori         $a1, $a1, 0xB010
    ctx->pc = 0x1df940u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45072);
    // 0x1df944: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x1df944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x1df948: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1df948u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1df94c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1df94cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1df950: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x1df950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x1df954: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x1df954u;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 18)); // MMIO: 0x1000b020
    // 0x1df958: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df95c: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x1df95cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x1df960: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x1df960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1df964: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1df964u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 4)); // MMIO: 0x1000b000
    // 0x1df968: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF968u;
    {
        const bool branch_taken_0x1df968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF968u;
        // 0x1df96c: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df968) {
            ctx->pc = 0x1DF97Cu;
            goto label_1df97c;
        }
    }
    ctx->pc = 0x1DF970u;
    // 0x1df970: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1DF970u;
    SET_GPR_U32(ctx, 31, 0x1DF978u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1DF970u, 0x1DF978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF978u;
label_1df978:
    // 0x1df978: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x1df978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
label_1df97c:
    // 0x1df97c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1df97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1df980: 0x2631825  or          $v1, $s3, $v1
    ctx->pc = 0x1df980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x1df984: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1df984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1df988: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1df988u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1df98c: 0x3c04f000  lui         $a0, 0xF000
    ctx->pc = 0x1df98cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61440 << 16));
    // 0x1df990: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1df990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1df994: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1df994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1df998: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF998u;
    {
        const bool branch_taken_0x1df998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DF99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF998u;
        // 0x1df99c: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df998) {
            ctx->pc = 0x1DF9B4u;
            goto label_1df9b4;
        }
    }
    ctx->pc = 0x1DF9A0u;
    // 0x1df9a0: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x1df9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x1df9a4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF9A4u;
    {
        const bool branch_taken_0x1df9a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DF9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF9A4u;
        // 0x1df9a8: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df9a4) {
            ctx->pc = 0x1DF9B4u;
            goto label_1df9b4;
        }
    }
    ctx->pc = 0x1DF9ACu;
    // 0x1df9ac: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF9ACu;
    {
        const bool branch_taken_0x1df9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF9ACu;
        // 0x1df9b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df9ac) {
            ctx->pc = 0x1DF9BCu;
            goto label_1df9bc;
        }
    }
    ctx->pc = 0x1DF9B4u;
label_1df9b4:
    // 0x1df9b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DF9B4u;
    {
        const bool branch_taken_0x1df9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF9B4u;
        // 0x1df9b8: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df9b4) {
            ctx->pc = 0x1DF9C0u;
            goto label_1df9c0;
        }
    }
    ctx->pc = 0x1DF9BCu;
label_1df9bc:
    // 0x1df9bc: 0xae020828  sw          $v0, 0x828($s0)
    ctx->pc = 0x1df9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
label_1df9c0:
    // 0x1df9c0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1df9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1df9c4: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x1df9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x1df9c8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1df9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1df9cc: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1DF9CCu;
    SET_GPR_U32(ctx, 31, 0x1DF9D4u);
    ctx->pc = 0x1DF9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF9CCu;
    // 0x1df9d0: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1DF9CCu, 0x1DF9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF9D4u;
label_1df9d4:
    // 0x1df9d4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1df9d8: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x1df9d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x1df9dc: 0x0  nop
    ctx->pc = 0x1df9dcu;
    // NOP
label_1df9e0:
    // 0x1df9e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1df9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x1000b000
    // 0x1df9e4: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x1df9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1df9e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1df9e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1df9ec: 0x0  nop
    ctx->pc = 0x1df9ecu;
    // NOP
    // 0x1df9f0: 0x0  nop
    ctx->pc = 0x1df9f0u;
    // NOP
    // 0x1df9f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DF9F4u;
    {
        const bool branch_taken_0x1df9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df9f4) {
            ctx->pc = 0x1DF9E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df9e0;
        }
    }
    ctx->pc = 0x1DF9FCu;
    // 0x1df9fc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1df9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfa00: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x1dfa00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x1dfa04: 0x0  nop
    ctx->pc = 0x1dfa04u;
    // NOP
label_1dfa08:
    // 0x1dfa08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1dfa08u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x10002010
    // 0x1dfa0c: 0x0  nop
    ctx->pc = 0x1dfa0cu;
    // NOP
    // 0x1dfa10: 0x0  nop
    ctx->pc = 0x1dfa10u;
    // NOP
    // 0x1dfa14: 0x0  nop
    ctx->pc = 0x1dfa14u;
    // NOP
    // 0x1dfa18: 0x0  nop
    ctx->pc = 0x1dfa18u;
    // NOP
    // 0x1dfa1c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DFA1Cu;
    {
        const bool branch_taken_0x1dfa1c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1dfa1c) {
            ctx->pc = 0x1DFA08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dfa08;
        }
    }
    ctx->pc = 0x1DFA24u;
    // 0x1dfa24: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DFA24u;
    {
        const bool branch_taken_0x1dfa24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFA24u;
        // 0x1dfa28: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfa24) {
            ctx->pc = 0x1DFA40u;
            goto label_1dfa40;
        }
    }
    ctx->pc = 0x1DFA2Cu;
label_1dfa2c:
    // 0x1dfa2c: 0x8e0500ec  lw          $a1, 0xEC($s0)
    ctx->pc = 0x1dfa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x1dfa30: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1dfa30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfa34: 0xc077cf8  jal         func_1DF3E0
    ctx->pc = 0x1DFA34u;
    SET_GPR_U32(ctx, 31, 0x1DFA3Cu);
    ctx->pc = 0x1DFA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFA34u;
    // 0x1dfa38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF3E0u, 0x1DFA34u, 0x1DFA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFA3Cu;
label_1dfa3c:
    // 0x1dfa3c: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x1dfa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
label_1dfa40:
    // 0x1dfa40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1dfa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dfa44: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1dfa44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1dfa48: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1DFA48u;
    SET_GPR_U32(ctx, 31, 0x1DFA50u);
    ctx->pc = 0x1DFA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFA48u;
    // 0x1dfa4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1DFA48u, 0x1DFA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFA50u;
label_1dfa50:
    // 0x1dfa50: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1dfa50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1dfa54: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x1dfa54u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1dfa58: 0xdfb500a0  ld          $s5, 0xA0($sp)
    ctx->pc = 0x1dfa58u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1dfa5c: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x1dfa5cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dfa60: 0xdfb30080  ld          $s3, 0x80($sp)
    ctx->pc = 0x1dfa60u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dfa64: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x1dfa64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dfa68: 0xdfb10060  ld          $s1, 0x60($sp)
    ctx->pc = 0x1dfa68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dfa6c: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1dfa6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dfa70: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFA70u;
        // 0x1dfa74: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFA78u;
}
