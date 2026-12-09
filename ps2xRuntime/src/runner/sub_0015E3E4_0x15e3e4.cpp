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

// Function: sub_0015E3E4
// Address: 0x15e3e4 - 0x15e4f8
void sub_0015E3E4_0x15e3e4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E3E4_0x15e3e4");
#endif

    switch (ctx->pc) {
        case 0x15e414u: goto label_15e414;
        case 0x15e428u: goto label_15e428;
        case 0x15e4b8u: goto label_15e4b8;
        default: break;
    }

    ctx->pc = 0x15e3e4u;

    // 0x15e3e4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e3e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e3e8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15e3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15e3ec: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15e3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15e3f0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15e3f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e3f4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15e3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15e3f8: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x15e3f8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e3fc: 0xa3cf0004  sb          $t7, 0x4($fp)
    ctx->pc = 0x15e3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x15e400: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e400u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e404: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E404u;
    {
        const bool branch_taken_0x15e404 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e404) {
            ctx->pc = 0x15E414u;
            goto label_15e414;
        }
    }
    ctx->pc = 0x15E40Cu;
    // 0x15e40c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x15E40Cu;
    {
        const bool branch_taken_0x15e40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e40c) {
            ctx->pc = 0x15E4E4u;
            goto label_15e4e4;
        }
    }
    ctx->pc = 0x15E414u;
label_15e414:
    // 0x15e414: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e418: 0x93ce0004  lbu         $t6, 0x4($fp)
    ctx->pc = 0x15e418u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e41c: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x15e41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15e420: 0xc0578e1  jal         func_15E384
    ctx->pc = 0x15E420u;
    SET_GPR_U32(ctx, 31, 0x15E428u);
    ctx->pc = 0x15E424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E420u;
    // 0x15e424: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E384u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E384u, 0x15E420u, 0x15E428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E428u;
label_15e428:
    // 0x15e428: 0x8f8e9310  lw          $t6, -0x6CF0($gp)
    ctx->pc = 0x15e428u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e42c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e42cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e430: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E430u;
    {
        const bool branch_taken_0x15e430 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15e430) {
            ctx->pc = 0x15E444u;
            goto label_15e444;
        }
    }
    ctx->pc = 0x15E438u;
    // 0x15e438: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e43c: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x15e43cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15e440: 0xaf8f9310  sw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e440u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939408), GPR_U32(ctx, 15));
label_15e444:
    // 0x15e444: 0x8f8e9314  lw          $t6, -0x6CEC($gp)
    ctx->pc = 0x15e444u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e448: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e44c: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E44Cu;
    {
        const bool branch_taken_0x15e44c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15e44c) {
            ctx->pc = 0x15E460u;
            goto label_15e460;
        }
    }
    ctx->pc = 0x15E454u;
    // 0x15e454: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e454u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e458: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x15e458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15e45c: 0xaf8f9314  sw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e45cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939412), GPR_U32(ctx, 15));
label_15e460:
    // 0x15e460: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e464: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15e464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15e468: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15E468u;
    {
        const bool branch_taken_0x15e468 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e468) {
            ctx->pc = 0x15E484u;
            goto label_15e484;
        }
    }
    ctx->pc = 0x15E470u;
    // 0x15e470: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e470u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e474: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x15e474u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15e478: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e47c: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x15e47cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15e480: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x15e480u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_15e484:
    // 0x15e484: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e488: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x15e488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15e48c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15E48Cu;
    {
        const bool branch_taken_0x15e48c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e48c) {
            ctx->pc = 0x15E4A8u;
            goto label_15e4a8;
        }
    }
    ctx->pc = 0x15E494u;
    // 0x15e494: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e498: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x15e498u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15e49c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e49cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e4a0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15e4a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15e4a4: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x15e4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_15e4a8:
    // 0x15e4a8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15e4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e4ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15e4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e4b0: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x15E4B0u;
    SET_GPR_U32(ctx, 31, 0x15E4B8u);
    ctx->pc = 0x15E4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E4B0u;
    // 0x15e4b4: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x15E4B0u, 0x15E4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E4B8u;
label_15e4b8:
    // 0x15e4b8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e4bc: 0x8f8e9318  lw          $t6, -0x6CE8($gp)
    ctx->pc = 0x15e4bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939416)));
    // 0x15e4c0: 0xadee0004  sw          $t6, 0x4($t7)
    ctx->pc = 0x15e4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
    // 0x15e4c4: 0x8f8f9318  lw          $t7, -0x6CE8($gp)
    ctx->pc = 0x15e4c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939416)));
    // 0x15e4c8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E4C8u;
    {
        const bool branch_taken_0x15e4c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e4c8) {
            ctx->pc = 0x15E4DCu;
            goto label_15e4dc;
        }
    }
    ctx->pc = 0x15E4D0u;
    // 0x15e4d0: 0x8f8e9318  lw          $t6, -0x6CE8($gp)
    ctx->pc = 0x15e4d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939416)));
    // 0x15e4d4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e4d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e4d8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x15e4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_15e4dc:
    // 0x15e4dc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e4dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e4e0: 0xaf8f9318  sw          $t7, -0x6CE8($gp)
    ctx->pc = 0x15e4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939416), GPR_U32(ctx, 15));
label_15e4e4:
    // 0x15e4e4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e4e4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e4e8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15e4e8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e4ec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15e4ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15e4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x15E4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E4F0u;
        // 0x15e4f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E4F8u;
}
