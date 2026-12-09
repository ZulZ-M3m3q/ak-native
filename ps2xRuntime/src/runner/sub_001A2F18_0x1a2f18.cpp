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

// Function: sub_001A2F18
// Address: 0x1a2f18 - 0x1a2fb0
void sub_001A2F18_0x1a2f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2F18_0x1a2f18");
#endif

    switch (ctx->pc) {
        case 0x1a2f48u: goto label_1a2f48;
        case 0x1a2f6cu: goto label_1a2f6c;
        case 0x1a2f78u: goto label_1a2f78;
        default: break;
    }

    ctx->pc = 0x1a2f18u;

    // 0x1a2f18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a2f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a2f1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a2f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a2f20: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1a2f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1a2f24: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a2f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a2f28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a2f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f2c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1a2f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1a2f30: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a2f30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f34: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1a2f34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a2f38: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A2F38u;
    {
        const bool branch_taken_0x1a2f38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2F38u;
        // 0x1a2f3c: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2f38) {
            ctx->pc = 0x1A2F94u;
            goto label_1a2f94;
        }
    }
    ctx->pc = 0x1A2F40u;
    // 0x1a2f40: 0xc07fc0a  jal         func_1FF028
    ctx->pc = 0x1A2F40u;
    SET_GPR_U32(ctx, 31, 0x1A2F48u);
    ctx->pc = 0x1FF028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF028u, 0x1A2F40u, 0x1A2F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F48u;
label_1a2f48:
    // 0x1a2f48: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a2f48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1a2f4c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1a2f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1a2f50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a2f50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2f54: 0x2484c230  addiu       $a0, $a0, -0x3DD0
    ctx->pc = 0x1a2f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951472));
    // 0x1a2f58: 0x24a5c240  addiu       $a1, $a1, -0x3DC0
    ctx->pc = 0x1a2f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951488));
    // 0x1a2f5c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2F5Cu;
    {
        const bool branch_taken_0x1a2f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2F5Cu;
        // 0x1a2f60: 0x24060039  addiu       $a2, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2f5c) {
            ctx->pc = 0x1A2F80u;
            goto label_1a2f80;
        }
    }
    ctx->pc = 0x1A2F64u;
    // 0x1a2f64: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A2F64u;
    SET_GPR_U32(ctx, 31, 0x1A2F6Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A2F64u, 0x1A2F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F6Cu;
label_1a2f6c:
    // 0x1a2f6c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a2f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1a2f70: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A2F70u;
    SET_GPR_U32(ctx, 31, 0x1A2F78u);
    ctx->pc = 0x1A2F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2F70u;
    // 0x1a2f74: 0x2484c260  addiu       $a0, $a0, -0x3DA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A2F70u, 0x1A2F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F78u;
label_1a2f78:
    // 0x1a2f78: 0x0  nop
    ctx->pc = 0x1a2f78u;
    // NOP
    // 0x1a2f7c: 0xd  break       0
    ctx->pc = 0x1a2f7cu;
    runtime->handleBreak(rdram, ctx);
label_1a2f80:
    // 0x1a2f80: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1a2f80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2f84: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x1a2f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x1a2f88: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x1a2f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x1a2f8c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x1a2f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x1a2f90: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x1a2f90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_1a2f94:
    // 0x1a2f94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a2f94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2f98: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a2f98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a2f9c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a2f9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a2fa0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1a2fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a2fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2FA4u;
        // 0x1a2fa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2FACu;
    // 0x1a2fac: 0x0  nop
    ctx->pc = 0x1a2facu;
    // NOP
    ctx->pc = 0x1a2fb0u;
}
