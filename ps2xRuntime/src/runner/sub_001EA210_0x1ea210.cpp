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

// Function: sub_001EA210
// Address: 0x1ea210 - 0x1ea280
void sub_001EA210_0x1ea210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA210_0x1ea210");
#endif

    switch (ctx->pc) {
        case 0x1ea22cu: goto label_1ea22c;
        case 0x1ea234u: goto label_1ea234;
        case 0x1ea244u: goto label_1ea244;
        case 0x1ea254u: goto label_1ea254;
        case 0x1ea25cu: goto label_1ea25c;
        case 0x1ea264u: goto label_1ea264;
        case 0x1ea26cu: goto label_1ea26c;
        default: break;
    }

    ctx->pc = 0x1ea210u;

    // 0x1ea210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea214: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea218: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ea218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ea21c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ea21cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea220: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ea220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1ea224: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EA224u;
    SET_GPR_U32(ctx, 31, 0x1EA22Cu);
    ctx->pc = 0x1EA228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA224u;
    // 0x1ea228: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EA224u, 0x1EA22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA22Cu;
label_1ea22c:
    // 0x1ea22c: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA22Cu;
    SET_GPR_U32(ctx, 31, 0x1EA234u);
    ctx->pc = 0x1EA230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA22Cu;
    // 0x1ea230: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA22Cu, 0x1EA234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA234u;
label_1ea234:
    // 0x1ea234: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea238: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ea238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea23c: 0xc07aa1e  jal         func_1EA878
    ctx->pc = 0x1EA23Cu;
    SET_GPR_U32(ctx, 31, 0x1EA244u);
    ctx->pc = 0x1EA240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA23Cu;
    // 0x1ea240: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA878u, 0x1EA23Cu, 0x1EA244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA244u;
label_1ea244:
    // 0x1ea244: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ea244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea248: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ea248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea24c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EA24Cu;
    SET_GPR_U32(ctx, 31, 0x1EA254u);
    ctx->pc = 0x1EA250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA24Cu;
    // 0x1ea250: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EA24Cu, 0x1EA254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA254u;
label_1ea254:
    // 0x1ea254: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA254u;
    {
        const bool branch_taken_0x1ea254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA254u;
        // 0x1ea258: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea254) {
            ctx->pc = 0x1EA26Cu;
            goto label_1ea26c;
        }
    }
    ctx->pc = 0x1EA25Cu;
label_1ea25c:
    // 0x1ea25c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EA25Cu;
    SET_GPR_U32(ctx, 31, 0x1EA264u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EA25Cu, 0x1EA264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA264u;
label_1ea264:
    // 0x1ea264: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA264u;
    SET_GPR_U32(ctx, 31, 0x1EA26Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA264u, 0x1EA26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA26Cu;
label_1ea26c:
    // 0x1ea26c: 0x3c060025  lui         $a2, 0x25
    ctx->pc = 0x1ea26cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)37 << 16));
    // 0x1ea270: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea274: 0x24a59848  addiu       $a1, $a1, -0x67B8
    ctx->pc = 0x1ea274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940744));
    // 0x1ea278: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA278u;
    SET_GPR_U32(ctx, 31, 0x1EA280u);
    ctx->pc = 0x1EA27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA278u;
    // 0x1ea27c: 0x24c6cfe0  addiu       $a2, $a2, -0x3020 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA278u, 0x1EA280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA280u;
}
