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

// Function: sub_00207718
// Address: 0x207718 - 0x2077c0
void sub_00207718_0x207718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207718_0x207718");
#endif

    switch (ctx->pc) {
        case 0x207758u: goto label_207758;
        case 0x2077a8u: goto label_2077a8;
        default: break;
    }

    ctx->pc = 0x207718u;

    // 0x207718: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x207718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20771c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x20771cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x207720: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x207720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x207724: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x207724u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x207728: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x207728u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20772c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x20772cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x207730: 0x8dec4058  lw          $t4, 0x4058($t7)
    ctx->pc = 0x207730u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x344058u));
    // 0x207734: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x207734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207738: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x207738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x20773c: 0x240f0208  addiu       $t7, $zero, 0x208
    ctx->pc = 0x20773cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x207740: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x207740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
    // 0x207744: 0xa7af000c  sh          $t7, 0xC($sp)
    ctx->pc = 0x207744u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x207748: 0xafac0054  sw          $t4, 0x54($sp)
    ctx->pc = 0x207748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
    // 0x20774c: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x20774cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x207750: 0xc081426  jal         func_205098
    ctx->pc = 0x207750u;
    SET_GPR_U32(ctx, 31, 0x207758u);
    ctx->pc = 0x207754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207750u;
    // 0x207754: 0xafae0008  sw          $t6, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205098u, 0x207750u, 0x207758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207758u;
label_207758:
    // 0x207758: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x207758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20775c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x20775cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x207760: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x207760u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x207764: 0x3e00008  jr          $ra
    ctx->pc = 0x207764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207764u;
        // 0x207768: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20776Cu;
    // 0x20776c: 0x0  nop
    ctx->pc = 0x20776cu;
    // NOP
    // 0x207770: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x207770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x207774: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x207774u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x207778: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x207778u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20777c: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x20777cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x207780: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x207780u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x207784: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x207784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x207788: 0x240f0208  addiu       $t7, $zero, 0x208
    ctx->pc = 0x207788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x20778c: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x20778cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
    // 0x207790: 0xa7af000c  sh          $t7, 0xC($sp)
    ctx->pc = 0x207790u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x207794: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x207794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207798: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x207798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
    // 0x20779c: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x20779cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x2077a0: 0xc081444  jal         func_205110
    ctx->pc = 0x2077A0u;
    SET_GPR_U32(ctx, 31, 0x2077A8u);
    ctx->pc = 0x2077A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2077A0u;
    // 0x2077a4: 0xafae0008  sw          $t6, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205110u, 0x2077A0u, 0x2077A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2077A8u;
label_2077a8:
    // 0x2077a8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2077a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2077ac: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2077acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2077b0: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x2077b0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2077b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2077B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2077B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2077B4u;
        // 0x2077b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2077B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2077BCu;
    // 0x2077bc: 0x0  nop
    ctx->pc = 0x2077bcu;
    // NOP
    ctx->pc = 0x2077c0u;
}
