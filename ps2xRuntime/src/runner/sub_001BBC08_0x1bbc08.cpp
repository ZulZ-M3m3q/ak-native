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

// Function: sub_001BBC08
// Address: 0x1bbc08 - 0x1bbca0
void sub_001BBC08_0x1bbc08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBC08_0x1bbc08");
#endif

    switch (ctx->pc) {
        case 0x1bbc60u: goto label_1bbc60;
        case 0x1bbc6cu: goto label_1bbc6c;
        default: break;
    }

    ctx->pc = 0x1bbc08u;

    // 0x1bbc08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bbc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bbc0c: 0x3c0c0100  lui         $t4, 0x100
    ctx->pc = 0x1bbc0cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)256 << 16));
    // 0x1bbc10: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bbc10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bbc14: 0x3c0f0080  lui         $t7, 0x80
    ctx->pc = 0x1bbc14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)128 << 16));
    // 0x1bbc18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bbc18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bbc1c: 0x358c0105  ori         $t4, $t4, 0x105
    ctx->pc = 0x1bbc1cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)261);
    // 0x1bbc20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bbc20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bbc24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bbc24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc28: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x1bbc28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bbc2c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1bbc2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bbc30: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x1bbc30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1bbc34: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1bbc34u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1bbc38: 0xae0c0004  sw          $t4, 0x4($s0)
    ctx->pc = 0x1bbc38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 12));
    // 0x1bbc3c: 0x2dad002d  sltiu       $t5, $t5, 0x2D
    ctx->pc = 0x1bbc3cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0);
    // 0x1bbc40: 0x15a0000c  bnez        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x1BBC40u;
    {
        const bool branch_taken_0x1bbc40 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBC40u;
        // 0x1bbc44: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbc40) {
            ctx->pc = 0x1BBC74u;
            goto label_1bbc74;
        }
    }
    ctx->pc = 0x1BBC48u;
    // 0x1bbc48: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bbc48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bbc4c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1bbc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1bbc50: 0x24a5e128  addiu       $a1, $a1, -0x1ED8
    ctx->pc = 0x1bbc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959400));
    // 0x1bbc54: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x1bbc54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1bbc58: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BBC58u;
    SET_GPR_U32(ctx, 31, 0x1BBC60u);
    ctx->pc = 0x1BBC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBC58u;
    // 0x1bbc5c: 0x2484e118  addiu       $a0, $a0, -0x1EE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BBC58u, 0x1BBC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBC60u;
label_1bbc60:
    // 0x1bbc60: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bbc60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bbc64: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BBC64u;
    SET_GPR_U32(ctx, 31, 0x1BBC6Cu);
    ctx->pc = 0x1BBC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBC64u;
    // 0x1bbc68: 0x2484e150  addiu       $a0, $a0, -0x1EB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BBC64u, 0x1BBC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBC6Cu;
label_1bbc6c:
    // 0x1bbc6c: 0x0  nop
    ctx->pc = 0x1bbc6cu;
    // NOP
    // 0x1bbc70: 0xd  break       0
    ctx->pc = 0x1bbc70u;
    runtime->handleBreak(rdram, ctx);
label_1bbc74:
    // 0x1bbc74: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x1bbc74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1bbc78: 0x260e0018  addiu       $t6, $s0, 0x18
    ctx->pc = 0x1bbc78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x1bbc7c: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x1bbc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    // 0x1bbc80: 0x25efffe8  addiu       $t7, $t7, -0x18
    ctx->pc = 0x1bbc80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967272));
    // 0x1bbc84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bbc84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbc88: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x1bbc88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
    // 0x1bbc8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bbc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bbc90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bbc90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bbc94: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBC94u;
        // 0x1bbc98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBC9Cu;
    // 0x1bbc9c: 0x0  nop
    ctx->pc = 0x1bbc9cu;
    // NOP
    ctx->pc = 0x1bbca0u;
}
