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

// Function: sub_0019D7D0
// Address: 0x19d7d0 - 0x19d860
void sub_0019D7D0_0x19d7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D7D0_0x19d7d0");
#endif

    switch (ctx->pc) {
        case 0x19d82cu: goto label_19d82c;
        case 0x19d838u: goto label_19d838;
        default: break;
    }

    ctx->pc = 0x19d7d0u;

    // 0x19d7d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19d7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19d7d4: 0x3c0b0032  lui         $t3, 0x32
    ctx->pc = 0x19d7d4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)50 << 16));
    // 0x19d7d8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19d7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x19d7dc: 0x248e0220  addiu       $t6, $a0, 0x220
    ctx->pc = 0x19d7dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 544));
    // 0x19d7e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19d7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19d7e4: 0x256c31a0  addiu       $t4, $t3, 0x31A0
    ctx->pc = 0x19d7e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), 12704));
    // 0x19d7e8: 0x249301f0  addiu       $s3, $a0, 0x1F0
    ctx->pc = 0x19d7e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 496));
    // 0x19d7ec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19d7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19d7f0: 0xac930244  sw          $s3, 0x244($a0)
    ctx->pc = 0x19d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 580), GPR_U32(ctx, 19));
    // 0x19d7f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19d7f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d7f8: 0x24920130  addiu       $s2, $a0, 0x130
    ctx->pc = 0x19d7f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 304));
    // 0x19d7fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19d7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19d800: 0xae04026c  sw          $a0, 0x26C($s0)
    ctx->pc = 0x19d800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 620), GPR_U32(ctx, 4));
    // 0x19d804: 0x248d0248  addiu       $t5, $a0, 0x248
    ctx->pc = 0x19d804u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 584));
    // 0x19d808: 0x248f0270  addiu       $t7, $a0, 0x270
    ctx->pc = 0x19d808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 624));
    // 0x19d80c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19d80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19d810: 0xac920294  sw          $s2, 0x294($a0)
    ctx->pc = 0x19d810u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 660), GPR_U32(ctx, 18));
    // 0x19d814: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19d814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d818: 0x26100200  addiu       $s0, $s0, 0x200
    ctx->pc = 0x19d818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x19d81c: 0xad6e31a0  sw          $t6, 0x31A0($t3)
    ctx->pc = 0x19d81cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x3231A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3231A0u, _value); } while (0);
    // 0x19d820: 0xad8f0008  sw          $t7, 0x8($t4)
    ctx->pc = 0x19d820u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x3231A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3231A8u, _value); } while (0);
    // 0x19d824: 0xc06747c  jal         func_19D1F0
    ctx->pc = 0x19D824u;
    SET_GPR_U32(ctx, 31, 0x19D82Cu);
    ctx->pc = 0x19D828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D824u;
    // 0x19d828: 0xad8d0004  sw          $t5, 0x4($t4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D1F0u, 0x19D824u, 0x19D82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D82Cu;
label_19d82c:
    // 0x19d82c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19d82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d830: 0xc06752a  jal         func_19D4A8
    ctx->pc = 0x19D830u;
    SET_GPR_U32(ctx, 31, 0x19D838u);
    ctx->pc = 0x19D834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D830u;
    // 0x19d834: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D4A8u, 0x19D830u, 0x19D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D838u;
label_19d838:
    // 0x19d838: 0xae710008  sw          $s1, 0x8($s3)
    ctx->pc = 0x19d838u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
    // 0x19d83c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19d83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d840: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19d840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d844: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19d844u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d848: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19d848u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19d84c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19d84cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d850: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19d850u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19d854: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19d854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19d858: 0x80675e0  j           func_19D780
    ctx->pc = 0x19D858u;
    ctx->pc = 0x19D85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D858u;
    // 0x19d85c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D780u;
    sub_0019D780_0x19d780(rdram, ctx, runtime); return;
    ctx->pc = 0x19D860u;
}
