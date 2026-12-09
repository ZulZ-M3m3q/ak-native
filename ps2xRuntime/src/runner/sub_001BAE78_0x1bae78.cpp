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

// Function: sub_001BAE78
// Address: 0x1bae78 - 0x1baf08
void sub_001BAE78_0x1bae78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAE78_0x1bae78");
#endif

    switch (ctx->pc) {
        case 0x1baea0u: goto label_1baea0;
        case 0x1baeacu: goto label_1baeac;
        case 0x1baeb8u: goto label_1baeb8;
        case 0x1baed4u: goto label_1baed4;
        case 0x1baeecu: goto label_1baeec;
        default: break;
    }

    ctx->pc = 0x1bae78u;

    // 0x1bae78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bae78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bae7c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bae7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bae80: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1bae80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1bae84: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1bae84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1bae88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bae88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bae8c: 0x8caf0010  lw          $t7, 0x10($a1)
    ctx->pc = 0x1bae8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1bae90: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bae90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bae94: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1bae94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1bae98: 0xc06ec0a  jal         func_1BB028
    ctx->pc = 0x1BAE98u;
    SET_GPR_U32(ctx, 31, 0x1BAEA0u);
    ctx->pc = 0x1BAE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE98u;
    // 0x1bae9c: 0xacaf0010  sw          $t7, 0x10($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB028u, 0x1BAE98u, 0x1BAEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAEA0u;
label_1baea0:
    // 0x1baea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1baea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baea4: 0xc06ec16  jal         func_1BB058
    ctx->pc = 0x1BAEA4u;
    SET_GPR_U32(ctx, 31, 0x1BAEACu);
    ctx->pc = 0x1BAEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAEA4u;
    // 0x1baea8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB058u, 0x1BAEA4u, 0x1BAEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAEACu;
label_1baeac:
    // 0x1baeac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1baeacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baeb0: 0xc06ec3e  jal         func_1BB0F8
    ctx->pc = 0x1BAEB0u;
    SET_GPR_U32(ctx, 31, 0x1BAEB8u);
    ctx->pc = 0x1BAEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAEB0u;
    // 0x1baeb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB0F8u, 0x1BAEB0u, 0x1BAEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAEB8u;
label_1baeb8:
    // 0x1baeb8: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x1baeb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1baebc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1baebcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1baec0: 0x25ef93c0  addiu       $t7, $t7, -0x6C40
    ctx->pc = 0x1baec0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939584));
    // 0x1baec4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1baec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baec8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1baec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1baecc: 0xc06edac  jal         func_1BB6B0
    ctx->pc = 0x1BAECCu;
    SET_GPR_U32(ctx, 31, 0x1BAED4u);
    ctx->pc = 0x1BAED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAECCu;
    // 0x1baed0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB6B0u, 0x1BAECCu, 0x1BAED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAED4u;
label_1baed4:
    // 0x1baed4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1baed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baed8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BAED8u;
    {
        const bool branch_taken_0x1baed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAED8u;
        // 0x1baedc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baed8) {
            ctx->pc = 0x1BAEECu;
            goto label_1baeec;
        }
    }
    ctx->pc = 0x1BAEE0u;
    // 0x1baee0: 0x96260014  lhu         $a2, 0x14($s1)
    ctx->pc = 0x1baee0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1baee4: 0xc06ed3a  jal         func_1BB4E8
    ctx->pc = 0x1BAEE4u;
    SET_GPR_U32(ctx, 31, 0x1BAEECu);
    ctx->pc = 0x1BAEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAEE4u;
    // 0x1baee8: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB4E8u, 0x1BAEE4u, 0x1BAEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAEECu;
label_1baeec:
    // 0x1baeec: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1baeecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1baef0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1baef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baef4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1baef4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1baef8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1baef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1baefc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAEFCu;
        // 0x1baf00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAF04u;
    // 0x1baf04: 0x0  nop
    ctx->pc = 0x1baf04u;
    // NOP
    ctx->pc = 0x1baf08u;
}
