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

// Function: sub_00152AC8
// Address: 0x152ac8 - 0x152b80
void sub_00152AC8_0x152ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152AC8_0x152ac8");
#endif

    switch (ctx->pc) {
        case 0x152b00u: goto label_152b00;
        case 0x152b58u: goto label_152b58;
        case 0x152b5cu: goto label_152b5c;
        case 0x152b78u: goto label_152b78;
        default: break;
    }

    ctx->pc = 0x152ac8u;

    // 0x152ac8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x152ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x152acc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x152accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x152ad0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x152ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x152ad4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x152ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x152ad8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x152ad8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152adc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x152adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152ae0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x152ae4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x152ae4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152ae8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x152ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x152aec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x152aecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152af0: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x152af0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x152af4: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x152af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x152af8: 0xc059b40  jal         func_166D00
    ctx->pc = 0x152AF8u;
    SET_GPR_U32(ctx, 31, 0x152B00u);
    ctx->pc = 0x152AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152AF8u;
    // 0x152afc: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x152AF8u, 0x152B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152B00u;
label_152b00:
    // 0x152b00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x152b00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152b04: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x152B04u;
    {
        const bool branch_taken_0x152b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x152B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B04u;
        // 0x152b08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152b04) {
            ctx->pc = 0x152B78u;
            goto label_152b78;
        }
    }
    ctx->pc = 0x152B0Cu;
    // 0x152b0c: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x152b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x152b10: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x152b10u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x152b14: 0x25ef2b80  addiu       $t7, $t7, 0x2B80
    ctx->pc = 0x152b14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 11136));
    // 0x152b18: 0xac51003c  sw          $s1, 0x3C($v0)
    ctx->pc = 0x152b18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 17));
    // 0x152b1c: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x152b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x152b20: 0x3c0e0015  lui         $t6, 0x15
    ctx->pc = 0x152b20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21 << 16));
    // 0x152b24: 0x25ce2e08  addiu       $t6, $t6, 0x2E08
    ctx->pc = 0x152b24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 11784));
    // 0x152b28: 0xac520040  sw          $s2, 0x40($v0)
    ctx->pc = 0x152b28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 18));
    // 0x152b2c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x152b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x152b30: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x152b30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x152b34: 0x31adfffe  andi        $t5, $t5, 0xFFFE
    ctx->pc = 0x152b34u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65534);
    // 0x152b38: 0xac530044  sw          $s3, 0x44($v0)
    ctx->pc = 0x152b38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 19));
    // 0x152b3c: 0x25ef33f0  addiu       $t7, $t7, 0x33F0
    ctx->pc = 0x152b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13296));
    // 0x152b40: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x152b40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x152b44: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x152b44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x152b48: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x152b48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x152b4c: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x152b4cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x152b50: 0xc054ae0  jal         func_152B80
    ctx->pc = 0x152B50u;
    SET_GPR_U32(ctx, 31, 0x152B58u);
    ctx->pc = 0x152B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152B50u;
    // 0x152b54: 0xac400048  sw          $zero, 0x48($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152B80u, 0x152B50u, 0x152B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152B58u;
label_152b58:
    // 0x152b58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x152b58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_152b5c:
    // 0x152b5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x152b5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152b60: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x152b60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152b64: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x152b64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x152b68: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x152b68u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x152b6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x152b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x152b70: 0x3e00008  jr          $ra
    ctx->pc = 0x152B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B70u;
        // 0x152b74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152B78u;
label_152b78:
    // 0x152b78: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x152B78u;
    {
        const bool branch_taken_0x152b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B78u;
        // 0x152b7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152b78) {
            ctx->pc = 0x152B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152b5c;
        }
    }
    ctx->pc = 0x152B80u;
}
