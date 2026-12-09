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

// Function: sub_0023C2E8
// Address: 0x23c2e8 - 0x23c3a8
void sub_0023C2E8_0x23c2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C2E8_0x23c2e8");
#endif

    switch (ctx->pc) {
        case 0x23c324u: goto label_23c324;
        case 0x23c364u: goto label_23c364;
        default: break;
    }

    ctx->pc = 0x23c2e8u;

    // 0x23c2e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23c2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23c2ec: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x23c2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x23c2f0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23c2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23c2f4: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x23c2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x23c2f8: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23c2f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23c2fc: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x23c2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x23c300: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23c300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x23c304: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23c304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c308: 0x24900014  addiu       $s0, $a0, 0x14
    ctx->pc = 0x23c308u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x23c30c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x23c30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x23c310: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x23c310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x23c314: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x23c314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x23c318: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x23c318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x23c31c: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23C31Cu;
    SET_GPR_U32(ctx, 31, 0x23C324u);
    ctx->pc = 0x23C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C31Cu;
    // 0x23c320: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23C31Cu, 0x23C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C324u;
label_23c324:
    // 0x23c324: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x23c324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x23c328: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x23c328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23c32c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23c32cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23c330: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23c330u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x23c334: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23c334u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c338: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23c338u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x23c33c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23c33cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c340: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x23c340u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x23c344: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23c344u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c348: 0xadce000c  sw          $t6, 0xC($t6)
    ctx->pc = 0x23c348u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 14));
    // 0x23c34c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x23c34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x23c350: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x23c350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x23c354: 0x2484017c  addiu       $a0, $a0, 0x17C
    ctx->pc = 0x23c354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 380));
    // 0x23c358: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x23c358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23c35c: 0xc08f120  jal         func_23C480
    ctx->pc = 0x23C35Cu;
    SET_GPR_U32(ctx, 31, 0x23C364u);
    ctx->pc = 0x23C360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C35Cu;
    // 0x23c360: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C480u, 0x23C35Cu, 0x23C364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C364u;
label_23c364:
    // 0x23c364: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x23c364u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c368: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x23c368u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23c36c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x23c36cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x23c370: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23c370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23c374: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x23c374u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c378: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23c378u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x23c37c: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x23c37cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
    // 0x23c380: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x23c380u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c384: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23c384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x23c388: 0xade20000  sw          $v0, 0x0($t7)
    ctx->pc = 0x23c388u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
    // 0x23c38c: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x23c38cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c390: 0xadc20004  sw          $v0, 0x4($t6)
    ctx->pc = 0x23c390u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 2));
    // 0x23c394: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x23c394u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x23c398: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x23c398u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x23c39c: 0x3e00008  jr          $ra
    ctx->pc = 0x23C39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C39Cu;
        // 0x23c3a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C3A4u;
    // 0x23c3a4: 0x0  nop
    ctx->pc = 0x23c3a4u;
    // NOP
    ctx->pc = 0x23c3a8u;
}
