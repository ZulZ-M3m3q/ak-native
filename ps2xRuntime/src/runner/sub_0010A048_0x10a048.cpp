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

// Function: sub_0010A048
// Address: 0x10a048 - 0x10a0f0
void sub_0010A048_0x10a048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A048_0x10a048");
#endif

    switch (ctx->pc) {
        case 0x10a078u: goto label_10a078;
        case 0x10a0c0u: goto label_10a0c0;
        default: break;
    }

    ctx->pc = 0x10a048u;

    // 0x10a048: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10a048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10a04c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a050: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10a050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10a054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10a054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a058: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10a058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10a05c: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x10a05cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x10a060: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x10a060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x10a064: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x10a064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a068: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10a068u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10a06c: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x10a06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x10a070: 0xc059b40  jal         func_166D00
    ctx->pc = 0x10A070u;
    SET_GPR_U32(ctx, 31, 0x10A078u);
    ctx->pc = 0x10A074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A070u;
    // 0x10a074: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x10A070u, 0x10A078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A078u;
label_10a078:
    // 0x10a078: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10a078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a07c: 0x2444003c  addiu       $a0, $v0, 0x3C
    ctx->pc = 0x10a07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x10a080: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x10A080u;
    {
        const bool branch_taken_0x10a080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A080u;
        // 0x10a084: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a080) {
            ctx->pc = 0x10A0D0u;
            goto label_10a0d0;
        }
    }
    ctx->pc = 0x10A088u;
    // 0x10a088: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x10a088u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x10a08c: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x10a08cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x10a090: 0x3c0e0011  lui         $t6, 0x11
    ctx->pc = 0x10a090u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17 << 16));
    // 0x10a094: 0x25ef4210  addiu       $t7, $t7, 0x4210
    ctx->pc = 0x10a094u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16912));
    // 0x10a098: 0x25cea0f0  addiu       $t6, $t6, -0x5F10
    ctx->pc = 0x10a098u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942960));
    // 0x10a09c: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x10a09cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x10a0a0: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x10a0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x10a0a4: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x10a0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x10a0a8: 0x3c0e0011  lui         $t6, 0x11
    ctx->pc = 0x10a0a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17 << 16));
    // 0x10a0ac: 0x25efa470  addiu       $t7, $t7, -0x5B90
    ctx->pc = 0x10a0acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943856));
    // 0x10a0b0: 0x25cea518  addiu       $t6, $t6, -0x5AE8
    ctx->pc = 0x10a0b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944024));
    // 0x10a0b4: 0xac4f0024  sw          $t7, 0x24($v0)
    ctx->pc = 0x10a0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 15));
    // 0x10a0b8: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10A0B8u;
    SET_GPR_U32(ctx, 31, 0x10A0C0u);
    ctx->pc = 0x10A0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A0B8u;
    // 0x10a0bc: 0xac4e0020  sw          $t6, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10A0B8u, 0x10A0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A0C0u;
label_10a0c0:
    // 0x10a0c0: 0xa2320153  sb          $s2, 0x153($s1)
    ctx->pc = 0x10a0c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 339), (uint8_t)GPR_U32(ctx, 18));
    // 0x10a0c4: 0xae20013c  sw          $zero, 0x13C($s1)
    ctx->pc = 0x10a0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 316), GPR_U32(ctx, 0));
    // 0x10a0c8: 0xa2200151  sb          $zero, 0x151($s1)
    ctx->pc = 0x10a0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 337), (uint8_t)GPR_U32(ctx, 0));
    // 0x10a0cc: 0xa2200152  sb          $zero, 0x152($s1)
    ctx->pc = 0x10a0ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 338), (uint8_t)GPR_U32(ctx, 0));
label_10a0d0:
    // 0x10a0d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10a0d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a0d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a0d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a0d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10a0d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10a0dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10a0dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a0e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x10a0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10a0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x10A0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A0E4u;
        // 0x10a0e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A0ECu;
    // 0x10a0ec: 0x0  nop
    ctx->pc = 0x10a0ecu;
    // NOP
    ctx->pc = 0x10a0f0u;
}
