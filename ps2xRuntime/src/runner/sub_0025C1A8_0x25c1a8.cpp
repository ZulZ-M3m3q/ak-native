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

// Function: sub_0025C1A8
// Address: 0x25c1a8 - 0x25c208
void sub_0025C1A8_0x25c1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C1A8_0x25c1a8");
#endif

    switch (ctx->pc) {
        case 0x25c1d0u: goto label_25c1d0;
        case 0x25c1d8u: goto label_25c1d8;
        case 0x25c1f0u: goto label_25c1f0;
        case 0x25c1fcu: goto label_25c1fc;
        case 0x25c204u: goto label_25c204;
        default: break;
    }

    ctx->pc = 0x25c1a8u;

    // 0x25c1a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c1ac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c1acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c1b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c1b4: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25c1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25c1b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c1bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c1c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c1c4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25c1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25c1c8: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C1C8u;
    SET_GPR_U32(ctx, 31, 0x25C1D0u);
    ctx->pc = 0x25C1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1C8u;
    // 0x25c1cc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C1C8u, 0x25C1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C1D0u;
label_25c1d0:
    // 0x25c1d0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C1D0u;
    SET_GPR_U32(ctx, 31, 0x25C1D8u);
    ctx->pc = 0x25C1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1D0u;
    // 0x25c1d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C1D0u, 0x25C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C1D8u;
label_25c1d8:
    // 0x25c1d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25c1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c1dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c1dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c1e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c1e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c1e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c1e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c1e8: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x25C1E8u;
    ctx->pc = 0x25C1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1E8u;
    // 0x25c1ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x25C1F0u;
label_25c1f0:
    // 0x25c1f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c1f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c1f4: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C1F4u;
    SET_GPR_U32(ctx, 31, 0x25C1FCu);
    ctx->pc = 0x25C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1F4u;
    // 0x25c1f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C1F4u, 0x25C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C1FCu;
label_25c1fc:
    // 0x25c1fc: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C1FCu;
    SET_GPR_U32(ctx, 31, 0x25C204u);
    ctx->pc = 0x25C200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1FCu;
    // 0x25c200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C1FCu, 0x25C204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C204u;
label_25c204:
    // 0x25c204: 0x0  nop
    ctx->pc = 0x25c204u;
    // NOP
    ctx->pc = 0x25c208u;
}
