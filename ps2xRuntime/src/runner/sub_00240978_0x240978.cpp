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

// Function: sub_00240978
// Address: 0x240978 - 0x2409f0
void sub_00240978_0x240978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240978_0x240978");
#endif

    switch (ctx->pc) {
        case 0x240978u: goto label_240978;
        case 0x24097cu: goto label_24097c;
        case 0x240980u: goto label_240980;
        case 0x240984u: goto label_240984;
        case 0x240988u: goto label_240988;
        case 0x24098cu: goto label_24098c;
        case 0x240990u: goto label_240990;
        case 0x240994u: goto label_240994;
        case 0x240998u: goto label_240998;
        case 0x24099cu: goto label_24099c;
        case 0x2409a0u: goto label_2409a0;
        case 0x2409a4u: goto label_2409a4;
        case 0x2409a8u: goto label_2409a8;
        case 0x2409acu: goto label_2409ac;
        case 0x2409b0u: goto label_2409b0;
        case 0x2409b4u: goto label_2409b4;
        case 0x2409b8u: goto label_2409b8;
        case 0x2409bcu: goto label_2409bc;
        case 0x2409c0u: goto label_2409c0;
        case 0x2409c4u: goto label_2409c4;
        case 0x2409c8u: goto label_2409c8;
        case 0x2409ccu: goto label_2409cc;
        case 0x2409d0u: goto label_2409d0;
        case 0x2409d4u: goto label_2409d4;
        case 0x2409d8u: goto label_2409d8;
        case 0x2409dcu: goto label_2409dc;
        case 0x2409e0u: goto label_2409e0;
        case 0x2409e4u: goto label_2409e4;
        case 0x2409e8u: goto label_2409e8;
        case 0x2409ecu: goto label_2409ec;
        default: break;
    }

    ctx->pc = 0x240978u;

label_240978:
    // 0x240978: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x240978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_24097c:
    // 0x24097c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24097cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_240980:
    // 0x240980: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x240980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_240984:
    // 0x240984: 0x25ef7420  addiu       $t7, $t7, 0x7420
    ctx->pc = 0x240984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29728));
label_240988:
    // 0x240988: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x240988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_24098c:
    // 0x24098c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24098cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_240990:
    // 0x240990: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x240990u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_240994:
    // 0x240994: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x240994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_240998:
    // 0x240998: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x240998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_24099c:
    // 0x24099c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x24099cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_2409a0:
    // 0x2409a0: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x2409a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_2409a4:
    // 0x2409a4: 0x1c0f809  jalr        $t6
label_2409a8:
    if (ctx->pc == 0x2409A8u) {
        ctx->pc = 0x2409A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2409A4u;
        // 0x2409a8: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2409ACu;
        goto label_2409ac;
    }
    ctx->pc = 0x2409A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2409ACu);
        ctx->pc = 0x2409A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2409A4u;
        // 0x2409a8: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2409A4u, 0x2409ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2409ACu;
label_2409ac:
    // 0x2409ac: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2409acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2409b0:
    // 0x2409b0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2409b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2409b4:
    // 0x2409b4: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x2409b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_2409b8:
    // 0x2409b8: 0x1e0f809  jalr        $t7
label_2409bc:
    if (ctx->pc == 0x2409BCu) {
        ctx->pc = 0x2409BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2409B8u;
        // 0x2409bc: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2409C0u;
        goto label_2409c0;
    }
    ctx->pc = 0x2409B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2409C0u);
        ctx->pc = 0x2409BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2409B8u;
        // 0x2409bc: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2409B8u, 0x2409C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2409C0u;
label_2409c0:
    // 0x2409c0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2409c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2409c4:
    // 0x2409c4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2409c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2409c8:
    // 0x2409c8: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x2409c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_2409cc:
    // 0x2409cc: 0x1c0f809  jalr        $t6
label_2409d0:
    if (ctx->pc == 0x2409D0u) {
        ctx->pc = 0x2409D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2409CCu;
        // 0x2409d0: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2409D4u;
        goto label_2409d4;
    }
    ctx->pc = 0x2409CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2409D4u);
        ctx->pc = 0x2409D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2409CCu;
        // 0x2409d0: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2409CCu, 0x2409D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2409D4u;
label_2409d4:
    // 0x2409d4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2409d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_2409d8:
    // 0x2409d8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2409d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2409dc:
    // 0x2409dc: 0x25ef8628  addiu       $t7, $t7, -0x79D8
    ctx->pc = 0x2409dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936104));
label_2409e0:
    // 0x2409e0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2409e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_2409e4:
    // 0x2409e4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2409e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2409e8:
    // 0x2409e8: 0x3e00008  jr          $ra
label_2409ec:
    if (ctx->pc == 0x2409ECu) {
        ctx->pc = 0x2409ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2409E8u;
        // 0x2409ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2409F0u;
        goto label_fallthrough_0x2409e8;
    }
    ctx->pc = 0x2409E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2409ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2409E8u;
        // 0x2409ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2409E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2409e8:
    ctx->pc = 0x2409F0u;
}
