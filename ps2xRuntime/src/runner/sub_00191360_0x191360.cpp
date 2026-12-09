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

// Function: sub_00191360
// Address: 0x191360 - 0x191610
void sub_00191360_0x191360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191360_0x191360");
#endif

    switch (ctx->pc) {
        case 0x1913a0u: goto label_1913a0;
        case 0x1913bcu: goto label_1913bc;
        case 0x1913c0u: goto label_1913c0;
        case 0x1913c8u: goto label_1913c8;
        case 0x1913d4u: goto label_1913d4;
        case 0x1913f0u: goto label_1913f0;
        case 0x1913f8u: goto label_1913f8;
        case 0x191414u: goto label_191414;
        case 0x19141cu: goto label_19141c;
        case 0x191438u: goto label_191438;
        case 0x191440u: goto label_191440;
        case 0x191478u: goto label_191478;
        case 0x191480u: goto label_191480;
        case 0x191494u: goto label_191494;
        case 0x19149cu: goto label_19149c;
        case 0x1914b8u: goto label_1914b8;
        case 0x1914c0u: goto label_1914c0;
        case 0x1914dcu: goto label_1914dc;
        case 0x1914e4u: goto label_1914e4;
        case 0x191500u: goto label_191500;
        case 0x191508u: goto label_191508;
        case 0x191524u: goto label_191524;
        case 0x19152cu: goto label_19152c;
        case 0x191564u: goto label_191564;
        case 0x19156cu: goto label_19156c;
        case 0x191580u: goto label_191580;
        case 0x191588u: goto label_191588;
        case 0x1915a4u: goto label_1915a4;
        case 0x1915acu: goto label_1915ac;
        case 0x1915b8u: goto label_1915b8;
        case 0x1915d0u: goto label_1915d0;
        case 0x1915dcu: goto label_1915dc;
        case 0x1915ecu: goto label_1915ec;
        case 0x191608u: goto label_191608;
        default: break;
    }

    ctx->pc = 0x191360u;

    // 0x191360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x191364: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x191364u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191368: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x191368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19136c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x19136cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191370: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x191370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x191374: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x191374u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191378: 0x2d8f0041  sltiu       $t7, $t4, 0x41
    ctx->pc = 0x191378u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x19137c: 0x11e0008b  beqz        $t7, . + 4 + (0x8B << 2)
    ctx->pc = 0x19137Cu;
    {
        const bool branch_taken_0x19137c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x191380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19137Cu;
        // 0x191380: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19137c) {
            ctx->pc = 0x1915ACu;
            goto label_1915ac;
        }
    }
    ctx->pc = 0x191384u;
    // 0x191384: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x191384u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x191388: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x191388u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x19138c: 0x25ceba64  addiu       $t6, $t6, -0x459C
    ctx->pc = 0x19138cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949476));
    // 0x191390: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x191390u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x191394: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x191394u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x191398: 0x1a00008  jr          $t5
    ctx->pc = 0x191398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1913A0u: goto label_1913a0;
            case 0x1913D4u: goto label_1913d4;
            case 0x1913F8u: goto label_1913f8;
            case 0x19141Cu: goto label_19141c;
            case 0x191440u: goto label_191440;
            case 0x19149Cu: goto label_19149c;
            case 0x1914C0u: goto label_1914c0;
            case 0x1914E4u: goto label_1914e4;
            case 0x191508u: goto label_191508;
            case 0x19152Cu: goto label_19152c;
            case 0x191588u: goto label_191588;
            case 0x1915ACu: goto label_1915ac;
            case 0x1915ECu: goto label_1915ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191398u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1913A0u;
label_1913a0:
    // 0x1913a0: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x1913a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x1913a4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1913a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1913a8: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x1913a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x1913ac: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x1913acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1913b0: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x1913b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1913b4: 0xc0647a8  jal         func_191EA0
    ctx->pc = 0x1913B4u;
    SET_GPR_U32(ctx, 31, 0x1913BCu);
    ctx->pc = 0x1913B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1913B4u;
    // 0x1913b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191EA0u, 0x1913B4u, 0x1913BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1913BCu;
label_1913bc:
    // 0x1913bc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1913bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1913c0:
    // 0x1913c0: 0xadf0b80c  sw          $s0, -0x47F4($t7)
    ctx->pc = 0x1913c0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294948876), GPR_U32(ctx, 16));
    // 0x1913c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1913c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1913c8:
    // 0x1913c8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1913c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1913cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1913CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1913D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913CCu;
        // 0x1913d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1913CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1913D4u;
label_1913d4:
    // 0x1913d4: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x1913d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x1913d8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1913d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1913dc: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x1913dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x1913e0: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x1913e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1913e4: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x1913e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1913e8: 0xc0647de  jal         func_191F78
    ctx->pc = 0x1913E8u;
    SET_GPR_U32(ctx, 31, 0x1913F0u);
    ctx->pc = 0x1913ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1913E8u;
    // 0x1913ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191F78u, 0x1913E8u, 0x1913F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1913F0u;
label_1913f0:
    // 0x1913f0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1913F0u;
    {
        const bool branch_taken_0x1913f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1913F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913F0u;
        // 0x1913f4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1913f0) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x1913F8u;
label_1913f8:
    // 0x1913f8: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x1913f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x1913fc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1913fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191400: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x191400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x191404: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x191404u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191408: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x191408u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19140c: 0xc064832  jal         func_1920C8
    ctx->pc = 0x19140Cu;
    SET_GPR_U32(ctx, 31, 0x191414u);
    ctx->pc = 0x191410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19140Cu;
    // 0x191410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1920C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1920C8u, 0x19140Cu, 0x191414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191414u;
label_191414:
    // 0x191414: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x191414u;
    {
        const bool branch_taken_0x191414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191414u;
        // 0x191418: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191414) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x19141Cu;
label_19141c:
    // 0x19141c: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x19141cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x191420: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x191420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191424: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x191424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x191428: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x191428u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19142c: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x19142cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191430: 0xc064856  jal         func_192158
    ctx->pc = 0x191430u;
    SET_GPR_U32(ctx, 31, 0x191438u);
    ctx->pc = 0x191434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191430u;
    // 0x191434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192158u, 0x191430u, 0x191438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191438u;
label_191438:
    // 0x191438: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x191438u;
    {
        const bool branch_taken_0x191438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191438u;
        // 0x19143c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191438) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x191440u;
label_191440:
    // 0x191440: 0x30ef0001  andi        $t7, $a3, 0x1
    ctx->pc = 0x191440u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x191444: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x191444u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x191448: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x191448u;
    {
        const bool branch_taken_0x191448 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191448u;
        // 0x19144c: 0x3c10002c  lui         $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191448) {
            ctx->pc = 0x191460u;
            goto label_191460;
        }
    }
    ctx->pc = 0x191450u;
    // 0x191450: 0x2d0f0002  sltiu       $t7, $t0, 0x2
    ctx->pc = 0x191450u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x191454: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x191454u;
    {
        const bool branch_taken_0x191454 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x191458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191454u;
        // 0x191458: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191454) {
            ctx->pc = 0x191480u;
            goto label_191480;
        }
    }
    ctx->pc = 0x19145Cu;
    // 0x19145c: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x19145cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
label_191460:
    // 0x191460: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x191460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191464: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x191464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x191468: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x191468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19146c: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x19146cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191470: 0xc0648e2  jal         func_192388
    ctx->pc = 0x191470u;
    SET_GPR_U32(ctx, 31, 0x191478u);
    ctx->pc = 0x191474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191470u;
    // 0x191474: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192388u, 0x191470u, 0x191478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191478u;
label_191478:
    // 0x191478: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x191478u;
    {
        const bool branch_taken_0x191478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191478u;
        // 0x19147c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191478) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x191480u;
label_191480:
    // 0x191480: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x191480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x191484: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x191484u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191488: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x191488u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19148c: 0xc06488e  jal         func_192238
    ctx->pc = 0x19148Cu;
    SET_GPR_U32(ctx, 31, 0x191494u);
    ctx->pc = 0x191490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19148Cu;
    // 0x191490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192238u, 0x19148Cu, 0x191494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191494u;
label_191494:
    // 0x191494: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x191494u;
    {
        const bool branch_taken_0x191494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191494u;
        // 0x191498: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191494) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x19149Cu;
label_19149c:
    // 0x19149c: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x19149cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x1914a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1914a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1914a4: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x1914a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x1914a8: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x1914a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1914ac: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x1914acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1914b0: 0xc06495c  jal         func_192570
    ctx->pc = 0x1914B0u;
    SET_GPR_U32(ctx, 31, 0x1914B8u);
    ctx->pc = 0x1914B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1914B0u;
    // 0x1914b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192570u, 0x1914B0u, 0x1914B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1914B8u;
label_1914b8:
    // 0x1914b8: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1914B8u;
    {
        const bool branch_taken_0x1914b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1914BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914B8u;
        // 0x1914bc: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1914b8) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x1914C0u;
label_1914c0:
    // 0x1914c0: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x1914c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x1914c4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1914c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1914c8: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x1914c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x1914cc: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x1914ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1914d0: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x1914d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1914d4: 0xc064992  jal         func_192648
    ctx->pc = 0x1914D4u;
    SET_GPR_U32(ctx, 31, 0x1914DCu);
    ctx->pc = 0x1914D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1914D4u;
    // 0x1914d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192648u, 0x1914D4u, 0x1914DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1914DCu;
label_1914dc:
    // 0x1914dc: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x1914DCu;
    {
        const bool branch_taken_0x1914dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1914E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914DCu;
        // 0x1914e0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1914dc) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x1914E4u;
label_1914e4:
    // 0x1914e4: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x1914e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x1914e8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1914e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1914ec: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x1914ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x1914f0: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x1914f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1914f4: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x1914f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1914f8: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1914F8u;
    SET_GPR_U32(ctx, 31, 0x191500u);
    ctx->pc = 0x1914FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1914F8u;
    // 0x1914fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1914F8u, 0x191500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191500u;
label_191500:
    // 0x191500: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x191500u;
    {
        const bool branch_taken_0x191500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191500u;
        // 0x191504: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191500) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x191508u;
label_191508:
    // 0x191508: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x191508u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x19150c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19150cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191510: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x191510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x191514: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x191514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191518: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x191518u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19151c: 0xc064a0a  jal         func_192828
    ctx->pc = 0x19151Cu;
    SET_GPR_U32(ctx, 31, 0x191524u);
    ctx->pc = 0x191520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19151Cu;
    // 0x191520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192828u, 0x19151Cu, 0x191524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191524u;
label_191524:
    // 0x191524: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x191524u;
    {
        const bool branch_taken_0x191524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191524u;
        // 0x191528: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191524) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x19152Cu;
label_19152c:
    // 0x19152c: 0x30ef0001  andi        $t7, $a3, 0x1
    ctx->pc = 0x19152cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x191530: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x191530u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x191534: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x191534u;
    {
        const bool branch_taken_0x191534 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x191538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191534u;
        // 0x191538: 0x3c10002c  lui         $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191534) {
            ctx->pc = 0x19154Cu;
            goto label_19154c;
        }
    }
    ctx->pc = 0x19153Cu;
    // 0x19153c: 0x2d0f0002  sltiu       $t7, $t0, 0x2
    ctx->pc = 0x19153cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x191540: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x191540u;
    {
        const bool branch_taken_0x191540 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x191544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191540u;
        // 0x191544: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191540) {
            ctx->pc = 0x19156Cu;
            goto label_19156c;
        }
    }
    ctx->pc = 0x191548u;
    // 0x191548: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x191548u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
label_19154c:
    // 0x19154c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19154cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191550: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x191550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x191554: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x191554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191558: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x191558u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19155c: 0xc064a96  jal         func_192A58
    ctx->pc = 0x19155Cu;
    SET_GPR_U32(ctx, 31, 0x191564u);
    ctx->pc = 0x191560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19155Cu;
    // 0x191560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A58u, 0x19155Cu, 0x191564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191564u;
label_191564:
    // 0x191564: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x191564u;
    {
        const bool branch_taken_0x191564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191564u;
        // 0x191568: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191564) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x19156Cu;
label_19156c:
    // 0x19156c: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x19156cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x191570: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x191570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191574: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x191574u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191578: 0xc064a42  jal         func_192908
    ctx->pc = 0x191578u;
    SET_GPR_U32(ctx, 31, 0x191580u);
    ctx->pc = 0x19157Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191578u;
    // 0x19157c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192908u, 0x191578u, 0x191580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191580u;
label_191580:
    // 0x191580: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x191580u;
    {
        const bool branch_taken_0x191580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191580u;
        // 0x191584: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191580) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x191588u;
label_191588:
    // 0x191588: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x191588u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x19158c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19158cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191590: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x191590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x191594: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x191594u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191598: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x191598u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19159c: 0xc064ae0  jal         func_192B80
    ctx->pc = 0x19159Cu;
    SET_GPR_U32(ctx, 31, 0x1915A4u);
    ctx->pc = 0x1915A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19159Cu;
    // 0x1915a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192B80u, 0x19159Cu, 0x1915A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1915A4u;
label_1915a4:
    // 0x1915a4: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x1915A4u;
    {
        const bool branch_taken_0x1915a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1915A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915A4u;
        // 0x1915a8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915a4) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x1915ACu;
label_1915ac:
    // 0x1915ac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1915acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1915b0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1915B0u;
    SET_GPR_U32(ctx, 31, 0x1915B8u);
    ctx->pc = 0x1915B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1915B0u;
    // 0x1915b4: 0x2484ba08  addiu       $a0, $a0, -0x45F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1915B0u, 0x1915B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1915B8u;
label_1915b8:
    // 0x1915b8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1915b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1915bc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1915bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1915c0: 0x24a5ba30  addiu       $a1, $a1, -0x45D0
    ctx->pc = 0x1915c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949424));
    // 0x1915c4: 0x24060082  addiu       $a2, $zero, 0x82
    ctx->pc = 0x1915c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x1915c8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1915C8u;
    SET_GPR_U32(ctx, 31, 0x1915D0u);
    ctx->pc = 0x1915CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1915C8u;
    // 0x1915cc: 0x2484ba20  addiu       $a0, $a0, -0x45E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1915C8u, 0x1915D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1915D0u;
label_1915d0:
    // 0x1915d0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1915d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1915d4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1915D4u;
    SET_GPR_U32(ctx, 31, 0x1915DCu);
    ctx->pc = 0x1915D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1915D4u;
    // 0x1915d8: 0x2484ba50  addiu       $a0, $a0, -0x45B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1915D4u, 0x1915DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1915DCu;
label_1915dc:
    // 0x1915dc: 0x0  nop
    ctx->pc = 0x1915dcu;
    // NOP
    // 0x1915e0: 0xd  break       0
    ctx->pc = 0x1915e0u;
    runtime->handleBreak(rdram, ctx);
    // 0x1915e4: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    ctx->pc = 0x1915E4u;
    {
        const bool branch_taken_0x1915e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1915E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915E4u;
        // 0x1915e8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915e4) {
            ctx->pc = 0x1913C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c8;
        }
    }
    ctx->pc = 0x1915ECu;
label_1915ec:
    // 0x1915ec: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x1915ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x1915f0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1915f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1915f4: 0x26107280  addiu       $s0, $s0, 0x7280
    ctx->pc = 0x1915f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29312));
    // 0x1915f8: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x1915f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1915fc: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x1915fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191600: 0xc064b2e  jal         func_192CB8
    ctx->pc = 0x191600u;
    SET_GPR_U32(ctx, 31, 0x191608u);
    ctx->pc = 0x191604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191600u;
    // 0x191604: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192CB8u, 0x191600u, 0x191608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191608u;
label_191608:
    // 0x191608: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x191608u;
    {
        const bool branch_taken_0x191608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191608u;
        // 0x19160c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191608) {
            ctx->pc = 0x1913C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1913c0;
        }
    }
    ctx->pc = 0x191610u;
}
