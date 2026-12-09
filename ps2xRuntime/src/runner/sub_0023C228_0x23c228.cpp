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

// Function: sub_0023C228
// Address: 0x23c228 - 0x23c2e8
void sub_0023C228_0x23c228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C228_0x23c228");
#endif

    switch (ctx->pc) {
        case 0x23c264u: goto label_23c264;
        case 0x23c2a4u: goto label_23c2a4;
        default: break;
    }

    ctx->pc = 0x23c228u;

    // 0x23c228: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23c228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23c22c: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x23c22cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x23c230: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23c230u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23c234: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x23c234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x23c238: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23c238u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23c23c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x23c23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x23c240: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23c240u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x23c244: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23c244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c248: 0x24900014  addiu       $s0, $a0, 0x14
    ctx->pc = 0x23c248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x23c24c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x23c24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x23c250: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x23c250u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x23c254: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x23c254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x23c258: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x23c258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x23c25c: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23C25Cu;
    SET_GPR_U32(ctx, 31, 0x23C264u);
    ctx->pc = 0x23C260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C25Cu;
    // 0x23c260: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23C25Cu, 0x23C264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C264u;
label_23c264:
    // 0x23c264: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x23c264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x23c268: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x23c268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23c26c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23c26cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23c270: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23c270u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x23c274: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23c274u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c278: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23c278u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x23c27c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23c27cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c280: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x23c280u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x23c284: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23c284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c288: 0xadce000c  sw          $t6, 0xC($t6)
    ctx->pc = 0x23c288u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 14));
    // 0x23c28c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x23c28cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x23c290: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x23c290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x23c294: 0x2484017c  addiu       $a0, $a0, 0x17C
    ctx->pc = 0x23c294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 380));
    // 0x23c298: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x23c298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23c29c: 0xc08f120  jal         func_23C480
    ctx->pc = 0x23C29Cu;
    SET_GPR_U32(ctx, 31, 0x23C2A4u);
    ctx->pc = 0x23C2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C29Cu;
    // 0x23c2a0: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C480u, 0x23C29Cu, 0x23C2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C2A4u;
label_23c2a4:
    // 0x23c2a4: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x23c2a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c2a8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x23c2a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23c2ac: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x23c2acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x23c2b0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23c2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23c2b4: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x23c2b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c2b8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23c2b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x23c2bc: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x23c2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
    // 0x23c2c0: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x23c2c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c2c4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23c2c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x23c2c8: 0xade20000  sw          $v0, 0x0($t7)
    ctx->pc = 0x23c2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
    // 0x23c2cc: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x23c2ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c2d0: 0xadc20004  sw          $v0, 0x4($t6)
    ctx->pc = 0x23c2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 2));
    // 0x23c2d4: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x23c2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x23c2d8: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x23c2d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x23c2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x23C2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C2DCu;
        // 0x23c2e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C2E4u;
    // 0x23c2e4: 0x0  nop
    ctx->pc = 0x23c2e4u;
    // NOP
    ctx->pc = 0x23c2e8u;
}
