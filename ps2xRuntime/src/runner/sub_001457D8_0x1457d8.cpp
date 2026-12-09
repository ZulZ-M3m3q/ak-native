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

// Function: sub_001457D8
// Address: 0x1457d8 - 0x145868
void sub_001457D8_0x1457d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001457D8_0x1457d8");
#endif

    switch (ctx->pc) {
        case 0x145828u: goto label_145828;
        case 0x145830u: goto label_145830;
        default: break;
    }

    ctx->pc = 0x1457d8u;

    // 0x1457d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1457d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1457dc: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x1457dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x1457e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1457e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1457e4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1457e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1457e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1457e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1457ec: 0xa600002c  sh          $zero, 0x2C($s0)
    ctx->pc = 0x1457ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x1457f0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1457f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1457f4: 0xa600002e  sh          $zero, 0x2E($s0)
    ctx->pc = 0x1457f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x1457f8: 0xa6000030  sh          $zero, 0x30($s0)
    ctx->pc = 0x1457f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x1457fc: 0xa6000032  sh          $zero, 0x32($s0)
    ctx->pc = 0x1457fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x145800: 0xa6000034  sh          $zero, 0x34($s0)
    ctx->pc = 0x145800u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x145804: 0xa6000036  sh          $zero, 0x36($s0)
    ctx->pc = 0x145804u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x145808: 0xa6000038  sh          $zero, 0x38($s0)
    ctx->pc = 0x145808u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x14580c: 0xa600003a  sh          $zero, 0x3A($s0)
    ctx->pc = 0x14580cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 58), (uint16_t)GPR_U32(ctx, 0));
    // 0x145810: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x145810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x145814: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x145814u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x145818: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x145818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x14581c: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x14581cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x145820: 0xc051530  jal         func_1454C0
    ctx->pc = 0x145820u;
    SET_GPR_U32(ctx, 31, 0x145828u);
    ctx->pc = 0x145824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145820u;
    // 0x145824: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454C0u, 0x145820u, 0x145828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145828u;
label_145828:
    // 0x145828: 0xc051530  jal         func_1454C0
    ctx->pc = 0x145828u;
    SET_GPR_U32(ctx, 31, 0x145830u);
    ctx->pc = 0x14582Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145828u;
    // 0x14582c: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454C0u, 0x145828u, 0x145830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145830u;
label_145830:
    // 0x145830: 0xa200006c  sb          $zero, 0x6C($s0)
    ctx->pc = 0x145830u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 0));
    // 0x145834: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x145834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x145838: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x145838u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x14583c: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x14583cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x145840: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x145840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x145844: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x145844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x145848: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x145848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x14584c: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x14584cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x145850: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x145850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
    // 0x145854: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x145854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    // 0x145858: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x145858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14585c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14585cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145860: 0x3e00008  jr          $ra
    ctx->pc = 0x145860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145860u;
        // 0x145864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145868u;
}
