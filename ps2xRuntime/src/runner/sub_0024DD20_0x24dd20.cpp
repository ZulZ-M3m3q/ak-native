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

// Function: sub_0024DD20
// Address: 0x24dd20 - 0x24ddc8
void sub_0024DD20_0x24dd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DD20_0x24dd20");
#endif

    switch (ctx->pc) {
        case 0x24dd50u: goto label_24dd50;
        case 0x24dd60u: goto label_24dd60;
        case 0x24dd94u: goto label_24dd94;
        case 0x24ddb4u: goto label_24ddb4;
        default: break;
    }

    ctx->pc = 0x24dd20u;

    // 0x24dd20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24dd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24dd24: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x24dd24u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x24dd28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24dd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24dd2c: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x24dd2cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x24dd30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24dd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24dd34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24dd34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24dd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24dd3c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24dd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd40: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24dd40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd44: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24dd44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd48: 0xc093df2  jal         func_24F7C8
    ctx->pc = 0x24DD48u;
    SET_GPR_U32(ctx, 31, 0x24DD50u);
    ctx->pc = 0x24DD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DD48u;
    // 0x24dd4c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F7C8u, 0x24DD48u, 0x24DD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DD50u;
label_24dd50:
    // 0x24dd50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24dd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24dd54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd58: 0xc093590  jal         func_24D640
    ctx->pc = 0x24DD58u;
    SET_GPR_U32(ctx, 31, 0x24DD60u);
    ctx->pc = 0x24DD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DD58u;
    // 0x24dd5c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24DD58u, 0x24DD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DD60u;
label_24dd60:
    // 0x24dd60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24dd60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24dd64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24dd64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24dd68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24dd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x24DD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD6Cu;
        // 0x24dd70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DD74u;
    // 0x24dd74: 0x0  nop
    ctx->pc = 0x24dd74u;
    // NOP
    // 0x24dd78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24dd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24dd7c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x24dd7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd80: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x24dd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x24dd84: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24dd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24dd88: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x24dd88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24dd8c: 0xc093502  jal         func_24D408
    ctx->pc = 0x24DD8Cu;
    SET_GPR_U32(ctx, 31, 0x24DD94u);
    ctx->pc = 0x24DD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DD8Cu;
    // 0x24dd90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D408u, 0x24DD8Cu, 0x24DD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DD94u;
label_24dd94:
    // 0x24dd94: 0x8e0efffc  lw          $t6, -0x4($s0)
    ctx->pc = 0x24dd94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x24dd98: 0x2604fff4  addiu       $a0, $s0, -0xC
    ctx->pc = 0x24dd98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    // 0x24dd9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24dd9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dda0: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x24dda0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24dda4: 0x1dc00003  bgtz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DDA4u;
    {
        const bool branch_taken_0x24dda4 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x24DDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DDA4u;
        // 0x24dda8: 0xae0ffffc  sw          $t7, -0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dda4) {
            ctx->pc = 0x24DDB4u;
            goto label_24ddb4;
        }
    }
    ctx->pc = 0x24DDACu;
    // 0x24ddac: 0xc0941d8  jal         func_250760
    ctx->pc = 0x24DDACu;
    SET_GPR_U32(ctx, 31, 0x24DDB4u);
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x24DDACu, 0x24DDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DDB4u;
label_24ddb4:
    // 0x24ddb4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x24ddb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ddb8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24ddb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24ddbc: 0x3e00008  jr          $ra
    ctx->pc = 0x24DDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DDBCu;
        // 0x24ddc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DDC4u;
    // 0x24ddc4: 0x0  nop
    ctx->pc = 0x24ddc4u;
    // NOP
    ctx->pc = 0x24ddc8u;
}
