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

// Function: sub_0017F7DC
// Address: 0x17f7dc - 0x17f978
void sub_0017F7DC_0x17f7dc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F7DC_0x17f7dc");
#endif

    switch (ctx->pc) {
        case 0x17f83cu: goto label_17f83c;
        case 0x17f884u: goto label_17f884;
        case 0x17f8c8u: goto label_17f8c8;
        case 0x17f8f4u: goto label_17f8f4;
        case 0x17f910u: goto label_17f910;
        case 0x17f934u: goto label_17f934;
        case 0x17f954u: goto label_17f954;
        default: break;
    }

    ctx->pc = 0x17f7dcu;

    // 0x17f7dc: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x17f7dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x17f7e0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x17f7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x17f7e4: 0xffbe0048  sd          $fp, 0x48($sp)
    ctx->pc = 0x17f7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 30));
    // 0x17f7e8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x17f7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x17f7ec: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f7ecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f7f0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f7f4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17f7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17f7f8: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17f7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17f7fc: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x17f7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x17f800: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x17f800u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x17f804: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f804u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f808: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17f808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17f80c: 0xadcf43cc  sw          $t7, 0x43CC($t6)
    ctx->pc = 0x17f80cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17356), GPR_U32(ctx, 15));
    // 0x17f810: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f810u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f814: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x17f814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17f818: 0xadcf43d0  sw          $t7, 0x43D0($t6)
    ctx->pc = 0x17f818u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17360), GPR_U32(ctx, 15));
    // 0x17f81c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f81cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f820: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x17f820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17f824: 0xadcf43d4  sw          $t7, 0x43D4($t6)
    ctx->pc = 0x17f824u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17364), GPR_U32(ctx, 15));
    // 0x17f828: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f82c: 0x25ef43e0  addiu       $t7, $t7, 0x43E0
    ctx->pc = 0x17f82cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17376));
    // 0x17f830: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17f830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f834: 0xc0925fd  jal         func_2497F4
    ctx->pc = 0x17F834u;
    SET_GPR_U32(ctx, 31, 0x17F83Cu);
    ctx->pc = 0x2497F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2497F4u, 0x17F834u, 0x17F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F83Cu;
label_17f83c:
    // 0x17f83c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f83cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f840: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17f840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17f844: 0xadcf43d8  sw          $t7, 0x43D8($t6)
    ctx->pc = 0x17f844u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17368), GPR_U32(ctx, 15));
    // 0x17f848: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f84c: 0xade044c4  sw          $zero, 0x44C4($t7)
    ctx->pc = 0x17f84cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17604), GPR_U32(ctx, 0));
    // 0x17f850: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f854: 0xade044c8  sw          $zero, 0x44C8($t7)
    ctx->pc = 0x17f854u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17608), GPR_U32(ctx, 0));
    // 0x17f858: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f858u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f85c: 0xade044cc  sw          $zero, 0x44CC($t7)
    ctx->pc = 0x17f85cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17612), GPR_U32(ctx, 0));
    // 0x17f860: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f860u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f864: 0xade044d0  sw          $zero, 0x44D0($t7)
    ctx->pc = 0x17f864u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17616), GPR_U32(ctx, 0));
    // 0x17f868: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f86c: 0xade044d4  sw          $zero, 0x44D4($t7)
    ctx->pc = 0x17f86cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17620), GPR_U32(ctx, 0));
    // 0x17f870: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x17f870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x17f874: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x17f874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17f878: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17f878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f87c: 0xc060754  jal         func_181D50
    ctx->pc = 0x17F87Cu;
    SET_GPR_U32(ctx, 31, 0x17F884u);
    ctx->pc = 0x181D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181D50u, 0x17F87Cu, 0x17F884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F884u;
label_17f884:
    // 0x17f884: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17f884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x17f888: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x17f888u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x17f88c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17f88cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f890: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f890u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f894: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x17f894u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x17f898: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x17f898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x17f89c: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x17f89cu;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17f8a0: 0x7012  mflo        $t6
    ctx->pc = 0x17f8a0u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x17f8a4: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17F8A4u;
    {
        const bool branch_taken_0x17f8a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f8a4) {
            ctx->pc = 0x17F8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17F8A4u;
            // 0x17f8a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17F8ACu;
            goto label_17f8ac;
        }
    }
    ctx->pc = 0x17F8ACu;
label_17f8ac:
    // 0x17f8ac: 0xadae43dc  sw          $t6, 0x43DC($t5)
    ctx->pc = 0x17f8acu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 17372), GPR_U32(ctx, 14));
    // 0x17f8b0: 0x8fd00000  lw          $s0, 0x0($fp)
    ctx->pc = 0x17f8b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f8b4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f8b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f8b8: 0x25ef43e0  addiu       $t7, $t7, 0x43E0
    ctx->pc = 0x17f8b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17376));
    // 0x17f8bc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17f8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f8c0: 0xc09260f  jal         func_24983C
    ctx->pc = 0x17F8C0u;
    SET_GPR_U32(ctx, 31, 0x17F8C8u);
    ctx->pc = 0x24983Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24983Cu, 0x17F8C0u, 0x17F8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F8C8u;
label_17f8c8:
    // 0x17f8c8: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x17f8c8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f8cc: 0x8e0f43dc  lw          $t7, 0x43DC($s0)
    ctx->pc = 0x17f8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17372)));
    // 0x17f8d0: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x17f8d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x17f8d4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x17F8D4u;
    {
        const bool branch_taken_0x17f8d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f8d4) {
            ctx->pc = 0x17F8F8u;
            goto label_17f8f8;
        }
    }
    ctx->pc = 0x17F8DCu;
    // 0x17f8dc: 0x8fd00000  lw          $s0, 0x0($fp)
    ctx->pc = 0x17f8dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f8e0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f8e4: 0x25ef43e0  addiu       $t7, $t7, 0x43E0
    ctx->pc = 0x17f8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17376));
    // 0x17f8e8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17f8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f8ec: 0xc09260f  jal         func_24983C
    ctx->pc = 0x17F8ECu;
    SET_GPR_U32(ctx, 31, 0x17F8F4u);
    ctx->pc = 0x24983Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24983Cu, 0x17F8ECu, 0x17F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F8F4u;
label_17f8f4:
    // 0x17f8f4: 0xae0243dc  sw          $v0, 0x43DC($s0)
    ctx->pc = 0x17f8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17372), GPR_U32(ctx, 2));
label_17f8f8:
    // 0x17f8f8: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x17f8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17f8fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17f8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f900: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x17f900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17f904: 0x8fc70010  lw          $a3, 0x10($fp)
    ctx->pc = 0x17f904u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17f908: 0xc060940  jal         func_182500
    ctx->pc = 0x17F908u;
    SET_GPR_U32(ctx, 31, 0x17F910u);
    ctx->pc = 0x182500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182500u, 0x17F908u, 0x17F910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F910u;
label_17f910:
    // 0x17f910: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17f910u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f914: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x17f914u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x17f918: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x17f918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x17f91c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x17F91Cu;
    {
        const bool branch_taken_0x17f91c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f91c) {
            ctx->pc = 0x17F934u;
            goto label_17f934;
        }
    }
    ctx->pc = 0x17F924u;
    // 0x17f924: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x17f924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x17f928: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x17f928u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x17f92c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x17F92Cu;
    {
        const bool branch_taken_0x17f92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f92c) {
            ctx->pc = 0x17F958u;
            goto label_17f958;
        }
    }
    ctx->pc = 0x17F934u;
label_17f934:
    // 0x17f934: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17f934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f938: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17f938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f93c: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x17f93cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17f940: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x17f940u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
    // 0x17f944: 0x24e7003c  addiu       $a3, $a3, 0x3C
    ctx->pc = 0x17f944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 60));
    // 0x17f948: 0x8fc80000  lw          $t0, 0x0($fp)
    ctx->pc = 0x17f948u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f94c: 0xc05fd80  jal         func_17F600
    ctx->pc = 0x17F94Cu;
    SET_GPR_U32(ctx, 31, 0x17F954u);
    ctx->pc = 0x17F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F600u, 0x17F94Cu, 0x17F954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F954u;
label_17f954:
    // 0x17f954: 0xafc00038  sw          $zero, 0x38($fp)
    ctx->pc = 0x17f954u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 0));
label_17f958:
    // 0x17f958: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x17f958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x17f95c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f95cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f960: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x17f960u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17f964: 0xdfbe0048  ld          $fp, 0x48($sp)
    ctx->pc = 0x17f964u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x17f968: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x17f968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17f96c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x17f96cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17f970: 0x3e00008  jr          $ra
    ctx->pc = 0x17F970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F978u;
}
