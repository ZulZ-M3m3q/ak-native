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

// Function: sub_001B0430
// Address: 0x1b0430 - 0x1b04b0
void sub_001B0430_0x1b0430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0430_0x1b0430");
#endif

    switch (ctx->pc) {
        case 0x1b0448u: goto label_1b0448;
        case 0x1b0458u: goto label_1b0458;
        case 0x1b0464u: goto label_1b0464;
        case 0x1b04a0u: goto label_1b04a0;
        default: break;
    }

    ctx->pc = 0x1b0430u;

    // 0x1b0430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b0430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b0434: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x1b0434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x1b0438: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b0438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b043c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b043cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b0440: 0xc06c1da  jal         func_1B0768
    ctx->pc = 0x1B0440u;
    SET_GPR_U32(ctx, 31, 0x1B0448u);
    ctx->pc = 0x1B0444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0440u;
    // 0x1b0444: 0x34840010  ori         $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0768u, 0x1B0440u, 0x1B0448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0448u;
label_1b0448:
    // 0x1b0448: 0x3c107000  lui         $s0, 0x7000
    ctx->pc = 0x1b0448u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)28672 << 16));
    // 0x1b044c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b044cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0450: 0xc06c1ba  jal         func_1B06E8
    ctx->pc = 0x1B0450u;
    SET_GPR_U32(ctx, 31, 0x1B0458u);
    ctx->pc = 0x1B0454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0450u;
    // 0x1b0454: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B06E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B06E8u, 0x1B0450u, 0x1B0458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0458u;
label_1b0458:
    // 0x1b0458: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b0458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b045c: 0xc06c1ba  jal         func_1B06E8
    ctx->pc = 0x1B045Cu;
    SET_GPR_U32(ctx, 31, 0x1B0464u);
    ctx->pc = 0x1B0460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B045Cu;
    // 0x1b0460: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B06E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B06E8u, 0x1B045Cu, 0x1B0464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0464u;
label_1b0464:
    // 0x1b0464: 0x507823  subu        $t7, $v0, $s0
    ctx->pc = 0x1b0464u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b0468: 0x3c0d5000  lui         $t5, 0x5000
    ctx->pc = 0x1b0468u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20480 << 16));
    // 0x1b046c: 0x25effff0  addiu       $t7, $t7, -0x10
    ctx->pc = 0x1b046cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967280));
    // 0x1b0470: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x1b0470u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x1b0474: 0x1f07025  or          $t6, $t7, $s0
    ctx->pc = 0x1b0474u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 16));
    // 0x1b0478: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b0478u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1b047c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1b047cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1b0480: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b0480u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b0484: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1b0484u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x1b0488: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1b0488u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1b048c: 0x7e0e0000  sq          $t6, 0x0($s0)
    ctx->pc = 0x1b048cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 14));
    // 0x1b0490: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x1b0490u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x1b0494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b0494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0498: 0xc06bc36  jal         func_1AF0D8
    ctx->pc = 0x1B0498u;
    SET_GPR_U32(ctx, 31, 0x1B04A0u);
    ctx->pc = 0x1B049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0498u;
    // 0x1b049c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF0D8u, 0x1B0498u, 0x1B04A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B04A0u;
label_1b04a0:
    // 0x1b04a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b04a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b04a4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b04a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b04a8: 0x806bcb2  j           func_1AF2C8
    ctx->pc = 0x1B04A8u;
    ctx->pc = 0x1B04ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B04A8u;
    // 0x1b04ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF2C8u;
    sub_001AF2C8_0x1af2c8(rdram, ctx, runtime); return;
    ctx->pc = 0x1B04B0u;
}
