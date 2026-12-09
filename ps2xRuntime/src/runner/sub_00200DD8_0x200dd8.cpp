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

// Function: sub_00200DD8
// Address: 0x200dd8 - 0x200eb8
void sub_00200DD8_0x200dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200DD8_0x200dd8");
#endif

    switch (ctx->pc) {
        case 0x200df8u: goto label_200df8;
        case 0x200e20u: goto label_200e20;
        case 0x200e60u: goto label_200e60;
        case 0x200e88u: goto label_200e88;
        default: break;
    }

    ctx->pc = 0x200dd8u;

    // 0x200dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x200dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x200ddc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x200ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x200de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x200de4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x200de4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x200de8: 0x8de44058  lw          $a0, 0x4058($t7)
    ctx->pc = 0x200de8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x200dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x200decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x200df0: 0x808031e  j           func_200C78
    ctx->pc = 0x200DF0u;
    ctx->pc = 0x200DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200DF0u;
    // 0x200df4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200C78u, 0x200DF0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x200DF8u;
label_200df8:
    // 0x200df8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x200df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x200dfc: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x200dfcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x200e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x200e04: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x200e04u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x200e08: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x200e08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e0c: 0x8dc44058  lw          $a0, 0x4058($t6)
    ctx->pc = 0x200e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x200e10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x200e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x200e14: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x200e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e18: 0x80802fc  j           func_200BF0
    ctx->pc = 0x200E18u;
    ctx->pc = 0x200E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200E18u;
    // 0x200e1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200BF0u, 0x200E18u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x200E20u;
label_200e20:
    // 0x200e20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x200e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x200e24: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x200e24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x200e28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x200e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x200e2c: 0x8de44058  lw          $a0, 0x4058($t7)
    ctx->pc = 0x200e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x200e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x200e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x200e34: 0x80802e2  j           func_200B88
    ctx->pc = 0x200E34u;
    ctx->pc = 0x200E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200E34u;
    // 0x200e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200B88u;
    sub_00200B88_0x200b88(rdram, ctx, runtime); return;
    ctx->pc = 0x200E3Cu;
    // 0x200e3c: 0x0  nop
    ctx->pc = 0x200e3cu;
    // NOP
    // 0x200e40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x200e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x200e44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x200e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x200e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x200e4c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x200e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x200e50: 0x8de44058  lw          $a0, 0x4058($t7)
    ctx->pc = 0x200e50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x200e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x200e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x200e58: 0x8080350  j           func_200D40
    ctx->pc = 0x200E58u;
    ctx->pc = 0x200E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200E58u;
    // 0x200e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200D40u, 0x200E58u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x200E60u;
label_200e60:
    // 0x200e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x200e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x200e64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x200e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x200e68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x200e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x200e6c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x200e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x200e70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x200e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x200e74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x200e74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e78: 0xae00c0c8  sw          $zero, -0x3F38($s0)
    ctx->pc = 0x200e78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x37C0C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37C0C8u, _value); } while (0);
    // 0x200e7c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x200e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200e80: 0xc082afe  jal         func_20ABF8
    ctx->pc = 0x200E80u;
    SET_GPR_U32(ctx, 31, 0x200E88u);
    ctx->pc = 0x200E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200E80u;
    // 0x200e84: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ABF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ABF8u, 0x200E80u, 0x200E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200E88u;
label_200e88:
    // 0x200e88: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x200e88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x200e8c: 0x544f0005  bnel        $v0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x200E8Cu;
    {
        const bool branch_taken_0x200e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x200e8c) {
            ctx->pc = 0x200E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200E8Cu;
            // 0x200e90: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200EA4u;
            goto label_200ea4;
        }
    }
    ctx->pc = 0x200E94u;
    // 0x200e94: 0x8e0fc0c8  lw          $t7, -0x3F38($s0)
    ctx->pc = 0x200e94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951112)));
    // 0x200e98: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x200E98u;
    {
        const bool branch_taken_0x200e98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x200e98) {
            ctx->pc = 0x200E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200E98u;
            // 0x200e9c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200EA0u;
            goto label_200ea0;
        }
    }
    ctx->pc = 0x200EA0u;
label_200ea0:
    // 0x200ea0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x200ea0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200ea4:
    // 0x200ea4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x200ea4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x200ea8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x200ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x200eac: 0x3e00008  jr          $ra
    ctx->pc = 0x200EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200EACu;
        // 0x200eb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200EB4u;
    // 0x200eb4: 0x0  nop
    ctx->pc = 0x200eb4u;
    // NOP
    ctx->pc = 0x200eb8u;
}
