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

// Function: sub_00188450
// Address: 0x188450 - 0x188510
void sub_00188450_0x188450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188450_0x188450");
#endif

    switch (ctx->pc) {
        case 0x188494u: goto label_188494;
        case 0x1884f0u: goto label_1884f0;
        default: break;
    }

    ctx->pc = 0x188450u;

    // 0x188450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x188450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x188454: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x188454u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188458: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x188458u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x18845c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18845cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x188460: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x188460u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x188464: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x188464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188468: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x188468u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x18846c: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x18846cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x188470: 0x2daf0030  sltiu       $t7, $t5, 0x30
    ctx->pc = 0x188470u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x188474: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x188474u;
    {
        const bool branch_taken_0x188474 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x188478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188474u;
        // 0x188478: 0x3c0e8000  lui         $t6, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188474) {
            ctx->pc = 0x1884A4u;
            goto label_1884a4;
        }
    }
    ctx->pc = 0x18847Cu;
    // 0x18847c: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x18847cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x188480: 0xa3ad0008  sb          $t5, 0x8($sp)
    ctx->pc = 0x188480u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 13));
    // 0x188484: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x188484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x188488: 0xa7a5000c  sh          $a1, 0xC($sp)
    ctx->pc = 0x188488u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x18848c: 0xc063dd2  jal         func_18F748
    ctx->pc = 0x18848Cu;
    SET_GPR_U32(ctx, 31, 0x188494u);
    ctx->pc = 0x188490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18848Cu;
    // 0x188490: 0xa7a6000e  sh          $a2, 0xE($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F748u, 0x18848Cu, 0x188494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188494u;
label_188494:
    // 0x188494: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x188494u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x188498: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x188498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x18849c: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x18849cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1884a0: 0x2700b  movn        $t6, $zero, $v0
    ctx->pc = 0x1884a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
label_1884a4:
    // 0x1884a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1884a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1884a8: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1884a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1884ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1884ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1884B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1884ACu;
        // 0x1884b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1884ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1884B4u;
    // 0x1884b4: 0x0  nop
    ctx->pc = 0x1884b4u;
    // NOP
    // 0x1884b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1884b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1884bc: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x1884bcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1884c0: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x1884c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1884c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1884c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1884c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1884c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1884cc: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x1884ccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x1884d0: 0x2daf0030  sltiu       $t7, $t5, 0x30
    ctx->pc = 0x1884d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x1884d4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1884D4u;
    {
        const bool branch_taken_0x1884d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1884D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1884D4u;
        // 0x1884d8: 0x3c0e8000  lui         $t6, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1884d4) {
            ctx->pc = 0x188500u;
            goto label_188500;
        }
    }
    ctx->pc = 0x1884DCu;
    // 0x1884dc: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x1884dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1884e0: 0xa3ad0008  sb          $t5, 0x8($sp)
    ctx->pc = 0x1884e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 13));
    // 0x1884e4: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1884e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1884e8: 0xc063dd2  jal         func_18F748
    ctx->pc = 0x1884E8u;
    SET_GPR_U32(ctx, 31, 0x1884F0u);
    ctx->pc = 0x1884ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1884E8u;
    // 0x1884ec: 0xa7a50014  sh          $a1, 0x14($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F748u, 0x1884E8u, 0x1884F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1884F0u;
label_1884f0:
    // 0x1884f0: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1884f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1884f4: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x1884f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x1884f8: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x1884f8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1884fc: 0x2700b  movn        $t6, $zero, $v0
    ctx->pc = 0x1884fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
label_188500:
    // 0x188500: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x188500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188504: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x188504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188508: 0x3e00008  jr          $ra
    ctx->pc = 0x188508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188508u;
        // 0x18850c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188510u;
}
