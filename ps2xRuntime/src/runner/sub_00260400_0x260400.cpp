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

// Function: sub_00260400
// Address: 0x260400 - 0x260540
void sub_00260400_0x260400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260400_0x260400");
#endif

    switch (ctx->pc) {
        case 0x260454u: goto label_260454;
        case 0x260480u: goto label_260480;
        case 0x2604d4u: goto label_2604d4;
        case 0x260500u: goto label_260500;
        case 0x260508u: goto label_260508;
        case 0x260518u: goto label_260518;
        case 0x260520u: goto label_260520;
        case 0x260528u: goto label_260528;
        case 0x260530u: goto label_260530;
        default: break;
    }

    ctx->pc = 0x260400u;

    // 0x260400: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x260400u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x260404: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260404u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x260408: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x260408u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26040c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26040cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x260410: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x260410u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x260414: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x260414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260418: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x260418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x26041c: 0x240f0400  addiu       $t7, $zero, 0x400
    ctx->pc = 0x26041cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x260420: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x260420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x260424: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x260424u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x260428: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x260428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x26042c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x26042cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x260430: 0xa2000010  sb          $zero, 0x10($s0)
    ctx->pc = 0x260430u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x260434: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x260434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x260438: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x260438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x26043c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x26043cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x260440: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x260440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x260444: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x260444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x260448: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x260448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x26044c: 0xc07b672  jal         func_1ED9C8
    ctx->pc = 0x26044Cu;
    SET_GPR_U32(ctx, 31, 0x260454u);
    ctx->pc = 0x260450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26044Cu;
    // 0x260450: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED9C8u, 0x26044Cu, 0x260454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260454u;
label_260454:
    // 0x260454: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x260454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260458: 0xa2000048  sb          $zero, 0x48($s0)
    ctx->pc = 0x260458u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x26045c: 0xae0f0038  sw          $t7, 0x38($s0)
    ctx->pc = 0x26045cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 15));
    // 0x260460: 0xa2000034  sb          $zero, 0x34($s0)
    ctx->pc = 0x260460u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x260464: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x260464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x260468: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x260468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x26046c: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x26046cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x260470: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x260470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x260474: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x260474u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260478: 0x3e00008  jr          $ra
    ctx->pc = 0x260478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260478u;
        // 0x26047c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260480u;
label_260480:
    // 0x260480: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x260480u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x260484: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260484u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x260488: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x260488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26048c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26048cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x260490: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x260490u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x260494: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x260494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260498: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x260498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x26049c: 0x240f0400  addiu       $t7, $zero, 0x400
    ctx->pc = 0x26049cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x2604a0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2604a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x2604a4: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x2604a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x2604a8: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x2604a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x2604ac: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2604acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x2604b0: 0xa2000010  sb          $zero, 0x10($s0)
    ctx->pc = 0x2604b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x2604b4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2604b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2604b8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2604b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2604bc: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2604bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x2604c0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2604c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x2604c4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2604c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x2604c8: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x2604c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x2604cc: 0xc07b672  jal         func_1ED9C8
    ctx->pc = 0x2604CCu;
    SET_GPR_U32(ctx, 31, 0x2604D4u);
    ctx->pc = 0x2604D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2604CCu;
    // 0x2604d0: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED9C8u, 0x2604CCu, 0x2604D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2604D4u;
label_2604d4:
    // 0x2604d4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2604d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2604d8: 0xa2000048  sb          $zero, 0x48($s0)
    ctx->pc = 0x2604d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x2604dc: 0xae0f0038  sw          $t7, 0x38($s0)
    ctx->pc = 0x2604dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 15));
    // 0x2604e0: 0xa2000034  sb          $zero, 0x34($s0)
    ctx->pc = 0x2604e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x2604e4: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x2604e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x2604e8: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x2604e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x2604ec: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x2604ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x2604f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2604f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2604f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2604f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2604f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2604F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2604FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604F8u;
        // 0x2604fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2604F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260500u;
label_260500:
    // 0x260500: 0x3e00008  jr          $ra
    ctx->pc = 0x260500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260500u;
        // 0x260504: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260508u;
label_260508:
    // 0x260508: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x260508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x26050c: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x26050cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x260510: 0x3e00008  jr          $ra
    ctx->pc = 0x260510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260510u;
        // 0x260514: 0xac8f0018  sw          $t7, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260518u;
label_260518:
    // 0x260518: 0x3e00008  jr          $ra
    ctx->pc = 0x260518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260518u;
        // 0x26051c: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260520u;
label_260520:
    // 0x260520: 0x3e00008  jr          $ra
    ctx->pc = 0x260520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260520u;
        // 0x260524: 0x8c820024  lw          $v0, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260528u;
label_260528:
    // 0x260528: 0x3e00008  jr          $ra
    ctx->pc = 0x260528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260528u;
        // 0x26052c: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260530u;
label_260530:
    // 0x260530: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x260530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x260534: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x260534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x260538: 0x3e00008  jr          $ra
    ctx->pc = 0x260538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260538u;
        // 0x26053c: 0xac8f0024  sw          $t7, 0x24($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260540u;
}
