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

// Function: sub_001BB770
// Address: 0x1bb770 - 0x1bb808
void sub_001BB770_0x1bb770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB770_0x1bb770");
#endif

    switch (ctx->pc) {
        case 0x1bb7c8u: goto label_1bb7c8;
        case 0x1bb7d4u: goto label_1bb7d4;
        default: break;
    }

    ctx->pc = 0x1bb770u;

    // 0x1bb770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bb770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bb774: 0x3c0c0100  lui         $t4, 0x100
    ctx->pc = 0x1bb774u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)256 << 16));
    // 0x1bb778: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bb778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bb77c: 0x3c0f0080  lui         $t7, 0x80
    ctx->pc = 0x1bb77cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)128 << 16));
    // 0x1bb780: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bb780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bb784: 0x358c0105  ori         $t4, $t4, 0x105
    ctx->pc = 0x1bb784u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)261);
    // 0x1bb788: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bb788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bb78c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bb78cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb790: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x1bb790u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bb794: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1bb794u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bb798: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x1bb798u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1bb79c: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1bb79cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1bb7a0: 0xae0c0004  sw          $t4, 0x4($s0)
    ctx->pc = 0x1bb7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 12));
    // 0x1bb7a4: 0x2dad002d  sltiu       $t5, $t5, 0x2D
    ctx->pc = 0x1bb7a4u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0);
    // 0x1bb7a8: 0x15a0000c  bnez        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x1BB7A8u;
    {
        const bool branch_taken_0x1bb7a8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB7A8u;
        // 0x1bb7ac: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb7a8) {
            ctx->pc = 0x1BB7DCu;
            goto label_1bb7dc;
        }
    }
    ctx->pc = 0x1BB7B0u;
    // 0x1bb7b0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bb7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bb7b4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1bb7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1bb7b8: 0x24a5e078  addiu       $a1, $a1, -0x1F88
    ctx->pc = 0x1bb7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959224));
    // 0x1bb7bc: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x1bb7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1bb7c0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BB7C0u;
    SET_GPR_U32(ctx, 31, 0x1BB7C8u);
    ctx->pc = 0x1BB7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB7C0u;
    // 0x1bb7c4: 0x2484e068  addiu       $a0, $a0, -0x1F98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BB7C0u, 0x1BB7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB7C8u;
label_1bb7c8:
    // 0x1bb7c8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bb7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bb7cc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BB7CCu;
    SET_GPR_U32(ctx, 31, 0x1BB7D4u);
    ctx->pc = 0x1BB7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB7CCu;
    // 0x1bb7d0: 0x2484e0a0  addiu       $a0, $a0, -0x1F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BB7CCu, 0x1BB7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB7D4u;
label_1bb7d4:
    // 0x1bb7d4: 0x0  nop
    ctx->pc = 0x1bb7d4u;
    // NOP
    // 0x1bb7d8: 0xd  break       0
    ctx->pc = 0x1bb7d8u;
    runtime->handleBreak(rdram, ctx);
label_1bb7dc:
    // 0x1bb7dc: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x1bb7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1bb7e0: 0x260e0018  addiu       $t6, $s0, 0x18
    ctx->pc = 0x1bb7e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x1bb7e4: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x1bb7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    // 0x1bb7e8: 0x25efffe8  addiu       $t7, $t7, -0x18
    ctx->pc = 0x1bb7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967272));
    // 0x1bb7ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bb7ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb7f0: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x1bb7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
    // 0x1bb7f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bb7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb7f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bb7f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB7FCu;
        // 0x1bb800: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB804u;
    // 0x1bb804: 0x0  nop
    ctx->pc = 0x1bb804u;
    // NOP
    ctx->pc = 0x1bb808u;
}
