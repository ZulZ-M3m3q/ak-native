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

// Function: sub_00171450
// Address: 0x171450 - 0x171498
void sub_00171450_0x171450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171450_0x171450");
#endif

    switch (ctx->pc) {
        case 0x171450u: goto label_171450;
        case 0x171454u: goto label_171454;
        case 0x171458u: goto label_171458;
        case 0x17145cu: goto label_17145c;
        case 0x171460u: goto label_171460;
        case 0x171464u: goto label_171464;
        case 0x171468u: goto label_171468;
        case 0x17146cu: goto label_17146c;
        case 0x171470u: goto label_171470;
        case 0x171474u: goto label_171474;
        case 0x171478u: goto label_171478;
        case 0x17147cu: goto label_17147c;
        case 0x171480u: goto label_171480;
        case 0x171484u: goto label_171484;
        case 0x171488u: goto label_171488;
        case 0x17148cu: goto label_17148c;
        case 0x171490u: goto label_171490;
        case 0x171494u: goto label_171494;
        default: break;
    }

    ctx->pc = 0x171450u;

label_171450:
    // 0x171450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171454:
    // 0x171454: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171458:
    // 0x171458: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_17145c:
    // 0x17145c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17145cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171460:
    // 0x171460: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171464:
    // 0x171464: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x171464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_171468:
    // 0x171468: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171468u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_17146c:
    // 0x17146c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x17146cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_171470:
    // 0x171470: 0x8dc200fc  lw          $v0, 0xFC($t6)
    ctx->pc = 0x171470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 252)));
label_171474:
    // 0x171474: 0x40f809  jalr        $v0
label_171478:
    if (ctx->pc == 0x171478u) {
        ctx->pc = 0x171478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171474u;
        // 0x171478: 0xaf2823  subu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17147Cu;
        goto label_17147c;
    }
    ctx->pc = 0x171474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17147Cu);
        ctx->pc = 0x171478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171474u;
        // 0x171478: 0xaf2823  subu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171474u, 0x17147Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17147Cu;
label_17147c:
    // 0x17147c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x17147cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_171480:
    // 0x171480: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_171484:
    // 0x171484: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x171484u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_171488:
    // 0x171488: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x171488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
label_17148c:
    // 0x17148c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17148cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171490:
    // 0x171490: 0x3e00008  jr          $ra
label_171494:
    if (ctx->pc == 0x171494u) {
        ctx->pc = 0x171494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171490u;
        // 0x171494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171498u;
        goto label_fallthrough_0x171490;
    }
    ctx->pc = 0x171490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171490u;
        // 0x171494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171490:
    ctx->pc = 0x171498u;
}
