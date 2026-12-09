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

// Function: sub_001825C0
// Address: 0x1825c0 - 0x182658
void sub_001825C0_0x1825c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001825C0_0x1825c0");
#endif

    switch (ctx->pc) {
        case 0x1825e0u: goto label_1825e0;
        case 0x182618u: goto label_182618;
        case 0x182644u: goto label_182644;
        default: break;
    }

    ctx->pc = 0x1825c0u;

    // 0x1825c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1825c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1825c4: 0x47b40  sll         $t7, $a0, 13
    ctx->pc = 0x1825c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 13));
    // 0x1825c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1825c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1825cc: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x1825ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x1825d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1825d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1825d4: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x1825d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1825d8: 0x806302e  j           func_18C0B8
    ctx->pc = 0x1825D8u;
    ctx->pc = 0x1825DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1825D8u;
    // 0x1825dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C0B8u, 0x1825D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1825E0u;
label_1825e0:
    // 0x1825e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1825e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1825e4: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1825e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1825e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1825e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1825ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1825ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1825f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1825f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1825f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1825f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1825f8: 0x14af0008  bne         $a1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1825F8u;
    {
        const bool branch_taken_0x1825f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x1825FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1825F8u;
        // 0x1825fc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1825f8) {
            ctx->pc = 0x18261Cu;
            goto label_18261c;
        }
    }
    ctx->pc = 0x182600u;
    // 0x182600: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x182600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182604: 0x148f0005  bne         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x182604u;
    {
        const bool branch_taken_0x182604 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x182608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182604u;
        // 0x182608: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x182604) {
            ctx->pc = 0x18261Cu;
            goto label_18261c;
        }
    }
    ctx->pc = 0x18260Cu;
    // 0x18260c: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x18260cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x182610: 0xc0630d6  jal         func_18C358
    ctx->pc = 0x182610u;
    SET_GPR_U32(ctx, 31, 0x182618u);
    ctx->pc = 0x182614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182610u;
    // 0x182614: 0x24842000  addiu       $a0, $a0, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C358u, 0x182610u, 0x182618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182618u;
label_182618:
    // 0x182618: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x182618u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_18261c:
    // 0x18261c: 0x160f0009  bne         $s0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x18261Cu;
    {
        const bool branch_taken_0x18261c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x182620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18261Cu;
        // 0x182620: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18261c) {
            ctx->pc = 0x182644u;
            goto label_182644;
        }
    }
    ctx->pc = 0x182624u;
    // 0x182624: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x182624u;
    {
        const bool branch_taken_0x182624 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x182628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182624u;
        // 0x182628: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182624) {
            ctx->pc = 0x182648u;
            goto label_182648;
        }
    }
    ctx->pc = 0x18262Cu;
    // 0x18262c: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x18262cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x182630: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182630u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182634: 0x24842000  addiu       $a0, $a0, 0x2000
    ctx->pc = 0x182634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8192));
    // 0x182638: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x182638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18263c: 0x8063114  j           func_18C450
    ctx->pc = 0x18263Cu;
    ctx->pc = 0x182640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18263Cu;
    // 0x182640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C450u, 0x18263Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182644u;
label_182644:
    // 0x182644: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182644u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_182648:
    // 0x182648: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x182648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18264c: 0x3e00008  jr          $ra
    ctx->pc = 0x18264Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18264Cu;
        // 0x182650: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18264Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182654u;
    // 0x182654: 0x0  nop
    ctx->pc = 0x182654u;
    // NOP
    ctx->pc = 0x182658u;
}
