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

// Function: sub_001BAF08
// Address: 0x1baf08 - 0x1baf98
void sub_001BAF08_0x1baf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAF08_0x1baf08");
#endif

    switch (ctx->pc) {
        case 0x1baf30u: goto label_1baf30;
        case 0x1baf3cu: goto label_1baf3c;
        case 0x1baf48u: goto label_1baf48;
        case 0x1baf64u: goto label_1baf64;
        case 0x1baf7cu: goto label_1baf7c;
        default: break;
    }

    ctx->pc = 0x1baf08u;

    // 0x1baf08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1baf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1baf0c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1baf0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1baf10: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1baf10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1baf14: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1baf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1baf18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1baf18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf1c: 0x8caf0010  lw          $t7, 0x10($a1)
    ctx->pc = 0x1baf1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1baf20: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1baf20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf24: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1baf24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1baf28: 0xc06ec0a  jal         func_1BB028
    ctx->pc = 0x1BAF28u;
    SET_GPR_U32(ctx, 31, 0x1BAF30u);
    ctx->pc = 0x1BAF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF28u;
    // 0x1baf2c: 0xacaf0010  sw          $t7, 0x10($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB028u, 0x1BAF28u, 0x1BAF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF30u;
label_1baf30:
    // 0x1baf30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1baf30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf34: 0xc06ec16  jal         func_1BB058
    ctx->pc = 0x1BAF34u;
    SET_GPR_U32(ctx, 31, 0x1BAF3Cu);
    ctx->pc = 0x1BAF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF34u;
    // 0x1baf38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB058u, 0x1BAF34u, 0x1BAF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF3Cu;
label_1baf3c:
    // 0x1baf3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1baf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf40: 0xc06ec3e  jal         func_1BB0F8
    ctx->pc = 0x1BAF40u;
    SET_GPR_U32(ctx, 31, 0x1BAF48u);
    ctx->pc = 0x1BAF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF40u;
    // 0x1baf44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB0F8u, 0x1BAF40u, 0x1BAF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF48u;
label_1baf48:
    // 0x1baf48: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x1baf48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1baf4c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1baf4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1baf50: 0x25ef95b8  addiu       $t7, $t7, -0x6A48
    ctx->pc = 0x1baf50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940088));
    // 0x1baf54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1baf54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf58: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1baf58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1baf5c: 0xc06f0be  jal         func_1BC2F8
    ctx->pc = 0x1BAF5Cu;
    SET_GPR_U32(ctx, 31, 0x1BAF64u);
    ctx->pc = 0x1BAF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF5Cu;
    // 0x1baf60: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC2F8u, 0x1BAF5Cu, 0x1BAF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF64u;
label_1baf64:
    // 0x1baf64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1baf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf68: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BAF68u;
    {
        const bool branch_taken_0x1baf68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAF68u;
        // 0x1baf6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baf68) {
            ctx->pc = 0x1BAF7Cu;
            goto label_1baf7c;
        }
    }
    ctx->pc = 0x1BAF70u;
    // 0x1baf70: 0x96260014  lhu         $a2, 0x14($s1)
    ctx->pc = 0x1baf70u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1baf74: 0xc06ed3a  jal         func_1BB4E8
    ctx->pc = 0x1BAF74u;
    SET_GPR_U32(ctx, 31, 0x1BAF7Cu);
    ctx->pc = 0x1BAF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAF74u;
    // 0x1baf78: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB4E8u, 0x1BAF74u, 0x1BAF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAF7Cu;
label_1baf7c:
    // 0x1baf7c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1baf7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1baf80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1baf80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baf84: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1baf84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1baf88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1baf88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1baf8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAF8Cu;
        // 0x1baf90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAF94u;
    // 0x1baf94: 0x0  nop
    ctx->pc = 0x1baf94u;
    // NOP
    ctx->pc = 0x1baf98u;
}
