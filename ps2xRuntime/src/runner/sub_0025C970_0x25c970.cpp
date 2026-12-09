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

// Function: sub_0025C970
// Address: 0x25c970 - 0x25c9d0
void sub_0025C970_0x25c970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C970_0x25c970");
#endif

    switch (ctx->pc) {
        case 0x25c998u: goto label_25c998;
        case 0x25c9a0u: goto label_25c9a0;
        case 0x25c9b8u: goto label_25c9b8;
        case 0x25c9c4u: goto label_25c9c4;
        case 0x25c9ccu: goto label_25c9cc;
        default: break;
    }

    ctx->pc = 0x25c970u;

    // 0x25c970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c974: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c974u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c978: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c97c: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25c97cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25c980: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c984: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c988: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c98c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25c98cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25c990: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C990u;
    SET_GPR_U32(ctx, 31, 0x25C998u);
    ctx->pc = 0x25C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C990u;
    // 0x25c994: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C990u, 0x25C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C998u;
label_25c998:
    // 0x25c998: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C998u;
    SET_GPR_U32(ctx, 31, 0x25C9A0u);
    ctx->pc = 0x25C99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C998u;
    // 0x25c99c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C998u, 0x25C9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9A0u;
label_25c9a0:
    // 0x25c9a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25c9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c9a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c9a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c9a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c9ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c9acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c9b0: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x25C9B0u;
    ctx->pc = 0x25C9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9B0u;
    // 0x25c9b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x25C9B8u;
label_25c9b8:
    // 0x25c9b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c9b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9bc: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C9BCu;
    SET_GPR_U32(ctx, 31, 0x25C9C4u);
    ctx->pc = 0x25C9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9BCu;
    // 0x25c9c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C9BCu, 0x25C9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9C4u;
label_25c9c4:
    // 0x25c9c4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C9C4u;
    SET_GPR_U32(ctx, 31, 0x25C9CCu);
    ctx->pc = 0x25C9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9C4u;
    // 0x25c9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C9C4u, 0x25C9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9CCu;
label_25c9cc:
    // 0x25c9cc: 0x0  nop
    ctx->pc = 0x25c9ccu;
    // NOP
    ctx->pc = 0x25c9d0u;
}
