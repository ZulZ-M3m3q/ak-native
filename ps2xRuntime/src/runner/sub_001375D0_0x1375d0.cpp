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

// Function: sub_001375D0
// Address: 0x1375d0 - 0x137680
void sub_001375D0_0x1375d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001375D0_0x1375d0");
#endif

    switch (ctx->pc) {
        case 0x137608u: goto label_137608;
        case 0x137628u: goto label_137628;
        case 0x137660u: goto label_137660;
        default: break;
    }

    ctx->pc = 0x1375d0u;

    // 0x1375d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1375d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1375d4: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1375d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1375d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1375d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1375dc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1375dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1375e0: 0x25ef6690  addiu       $t7, $t7, 0x6690
    ctx->pc = 0x1375e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26256));
    // 0x1375e4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1375e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1375e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1375e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1375ec: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1375ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1375f0: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x1375f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x1375f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1375f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1375f8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1375f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1375fc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1375fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x137600: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x137600u;
    SET_GPR_U32(ctx, 31, 0x137608u);
    ctx->pc = 0x137604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137600u;
    // 0x137604: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x137600u, 0x137608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137608u;
label_137608:
    // 0x137608: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x137608u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x13760c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13760cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137610: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x137610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x137614: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x137614u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137618: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x137618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13761c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x13761cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x137620: 0x807ffb0  j           func_1FFEC0
    ctx->pc = 0x137620u;
    ctx->pc = 0x137624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137620u;
    // 0x137624: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    sub_001FFEC0_0x1ffec0(rdram, ctx, runtime); return;
    ctx->pc = 0x137628u;
label_137628:
    // 0x137628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x137628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13762c: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x13762cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x137630: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x137630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x137634: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x137634u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x137638: 0x25ef6690  addiu       $t7, $t7, 0x6690
    ctx->pc = 0x137638u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26256));
    // 0x13763c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13763cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x137640: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x137640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137644: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x137644u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x137648: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x137648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x13764c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13764cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137650: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x137650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x137654: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x137654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x137658: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x137658u;
    SET_GPR_U32(ctx, 31, 0x137660u);
    ctx->pc = 0x13765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137658u;
    // 0x13765c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x137658u, 0x137660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137660u;
label_137660:
    // 0x137660: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x137660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x137664: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x137664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137668: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x137668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13766c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13766cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137670: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x137670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137674: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x137674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x137678: 0x807ffb0  j           func_1FFEC0
    ctx->pc = 0x137678u;
    ctx->pc = 0x13767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137678u;
    // 0x13767c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    sub_001FFEC0_0x1ffec0(rdram, ctx, runtime); return;
    ctx->pc = 0x137680u;
}
