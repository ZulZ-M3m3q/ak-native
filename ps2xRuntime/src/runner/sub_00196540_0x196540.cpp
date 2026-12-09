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

// Function: sub_00196540
// Address: 0x196540 - 0x1967b8
void sub_00196540_0x196540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196540_0x196540");
#endif

    switch (ctx->pc) {
        case 0x19656cu: goto label_19656c;
        case 0x196578u: goto label_196578;
        case 0x1965c0u: goto label_1965c0;
        case 0x1965f0u: goto label_1965f0;
        case 0x196620u: goto label_196620;
        case 0x196628u: goto label_196628;
        case 0x196658u: goto label_196658;
        case 0x196670u: goto label_196670;
        case 0x1966bcu: goto label_1966bc;
        case 0x196714u: goto label_196714;
        case 0x196730u: goto label_196730;
        case 0x19673cu: goto label_19673c;
        case 0x196758u: goto label_196758;
        case 0x196798u: goto label_196798;
        default: break;
    }

    ctx->pc = 0x196540u;

    // 0x196540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x196544: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x196544u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x196548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19654c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x19654cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x196550: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x196550u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x196554: 0x8dcf4000  lw          $t7, 0x4000($t6)
    ctx->pc = 0x196554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16384)));
    // 0x196558: 0x2def0800  sltiu       $t7, $t7, 0x800
    ctx->pc = 0x196558u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2048) ? 1 : 0);
    // 0x19655c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x19655Cu;
    {
        const bool branch_taken_0x19655c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x196560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19655Cu;
        // 0x196560: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19655c) {
            ctx->pc = 0x19656Cu;
            goto label_19656c;
        }
    }
    ctx->pc = 0x196564u;
    // 0x196564: 0x806e21e  j           func_1B8878
    ctx->pc = 0x196564u;
    ctx->pc = 0x196568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196564u;
    // 0x196568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8878u;
    sub_001B8878_0x1b8878(rdram, ctx, runtime); return;
    ctx->pc = 0x19656Cu;
label_19656c:
    // 0x19656c: 0x3e00008  jr          $ra
    ctx->pc = 0x19656Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19656Cu;
        // 0x196570: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19656Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196574u;
    // 0x196574: 0x0  nop
    ctx->pc = 0x196574u;
    // NOP
label_196578:
    // 0x196578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x196578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19657c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x19657cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x196580: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x196580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x196584: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x196584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x196588: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x196588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19658c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x19658cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196590: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x196590u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x196594: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x196594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196598: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x196598u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x19659c: 0x8dcf4000  lw          $t7, 0x4000($t6)
    ctx->pc = 0x19659cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16384)));
    // 0x1965a0: 0x2def0800  sltiu       $t7, $t7, 0x800
    ctx->pc = 0x1965a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2048) ? 1 : 0);
    // 0x1965a4: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1965A4u;
    {
        const bool branch_taken_0x1965a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1965A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965A4u;
        // 0x1965a8: 0x120882d  daddu       $s1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1965a4) {
            ctx->pc = 0x1965DCu;
            goto label_1965dc;
        }
    }
    ctx->pc = 0x1965ACu;
    // 0x1965ac: 0x8dcf4004  lw          $t7, 0x4004($t6)
    ctx->pc = 0x1965acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16388)));
    // 0x1965b0: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1965B0u;
    {
        const bool branch_taken_0x1965b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1965b0) {
            ctx->pc = 0x1965B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1965B0u;
            // 0x1965b4: 0xc5cc4008  lwc1        $f12, 0x4008($t6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 16392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1965B8u;
            goto label_1965b8;
        }
    }
    ctx->pc = 0x1965B8u;
label_1965b8:
    // 0x1965b8: 0xc06e21e  jal         func_1B8878
    ctx->pc = 0x1965B8u;
    SET_GPR_U32(ctx, 31, 0x1965C0u);
    ctx->pc = 0x1B8878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8878u, 0x1965B8u, 0x1965C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1965C0u;
label_1965c0:
    // 0x1965c0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1965c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1965c4: 0xfc500010  sd          $s0, 0x10($v0)
    ctx->pc = 0x1965c4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 16));
    // 0x1965c8: 0x322f0001  andi        $t7, $s1, 0x1
    ctx->pc = 0x1965c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1965cc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1965ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1965d0: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1965D0u;
    {
        const bool branch_taken_0x1965d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1965D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965D0u;
        // 0x1965d4: 0xa04e0018  sb          $t6, 0x18($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1965d0) {
            ctx->pc = 0x1965DCu;
            goto label_1965dc;
        }
    }
    ctx->pc = 0x1965D8u;
    // 0x1965d8: 0xa04e0019  sb          $t6, 0x19($v0)
    ctx->pc = 0x1965d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 14));
label_1965dc:
    // 0x1965dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1965dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1965e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1965e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1965e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1965e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1965e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1965E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1965ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965E8u;
        // 0x1965ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1965E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1965F0u;
label_1965f0:
    // 0x1965f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1965f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1965f4: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1965f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1965f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1965f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1965fc: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x1965fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x196600: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x196600u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x196604: 0x8dcf4000  lw          $t7, 0x4000($t6)
    ctx->pc = 0x196604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16384)));
    // 0x196608: 0x2def0800  sltiu       $t7, $t7, 0x800
    ctx->pc = 0x196608u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2048) ? 1 : 0);
    // 0x19660c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x19660Cu;
    {
        const bool branch_taken_0x19660c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x196610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19660Cu;
        // 0x196610: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19660c) {
            ctx->pc = 0x196620u;
            goto label_196620;
        }
    }
    ctx->pc = 0x196614u;
    // 0x196614: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x196614u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x196618: 0x806e21e  j           func_1B8878
    ctx->pc = 0x196618u;
    ctx->pc = 0x19661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196618u;
    // 0x19661c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8878u;
    sub_001B8878_0x1b8878(rdram, ctx, runtime); return;
    ctx->pc = 0x196620u;
label_196620:
    // 0x196620: 0x3e00008  jr          $ra
    ctx->pc = 0x196620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196620u;
        // 0x196624: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196628u;
label_196628:
    // 0x196628: 0x248f0040  addiu       $t7, $a0, 0x40
    ctx->pc = 0x196628u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x19662c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19662cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x196630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x196634: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x196634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196638: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x196638u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x19663c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x19663cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x196640: 0x8dee4000  lw          $t6, 0x4000($t7)
    ctx->pc = 0x196640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16384)));
    // 0x196644: 0x2dce0800  sltiu       $t6, $t6, 0x800
    ctx->pc = 0x196644u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)2048) ? 1 : 0);
    // 0x196648: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x196648u;
    {
        const bool branch_taken_0x196648 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x19664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196648u;
        // 0x19664c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196648) {
            ctx->pc = 0x196664u;
            goto label_196664;
        }
    }
    ctx->pc = 0x196650u;
    // 0x196650: 0xc06e21e  jal         func_1B8878
    ctx->pc = 0x196650u;
    SET_GPR_U32(ctx, 31, 0x196658u);
    ctx->pc = 0x196654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196650u;
    // 0x196654: 0x44806000  mtc1        $zero, $f12 (Delay Slot)
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8878u, 0x196650u, 0x196658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196658u;
label_196658:
    // 0x196658: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x196658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19665c: 0xa04f0018  sb          $t7, 0x18($v0)
    ctx->pc = 0x19665cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 15));
    // 0x196660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196664:
    // 0x196664: 0x3e00008  jr          $ra
    ctx->pc = 0x196664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196664u;
        // 0x196668: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19666Cu;
    // 0x19666c: 0x0  nop
    ctx->pc = 0x19666cu;
    // NOP
label_196670:
    // 0x196670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x196670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x196674: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x196674u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x196678: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x196678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19667c: 0x248f0040  addiu       $t7, $a0, 0x40
    ctx->pc = 0x19667cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x196680: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x196680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x196684: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x196684u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x196688: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x196688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19668c: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x19668cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x196690: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x196690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196694: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x196694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196698: 0x8dcd4000  lw          $t5, 0x4000($t6)
    ctx->pc = 0x196698u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16384)));
    // 0x19669c: 0x2dad0800  sltiu       $t5, $t5, 0x800
    ctx->pc = 0x19669cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2048) ? 1 : 0);
    // 0x1966a0: 0x11a0000d  beqz        $t5, . + 4 + (0xD << 2)
    ctx->pc = 0x1966A0u;
    {
        const bool branch_taken_0x1966a0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1966A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966A0u;
        // 0x1966a4: 0x120882d  daddu       $s1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966a0) {
            ctx->pc = 0x1966D8u;
            goto label_1966d8;
        }
    }
    ctx->pc = 0x1966A8u;
    // 0x1966a8: 0x8dcf4004  lw          $t7, 0x4004($t6)
    ctx->pc = 0x1966a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16388)));
    // 0x1966ac: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1966ACu;
    {
        const bool branch_taken_0x1966ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1966ac) {
            ctx->pc = 0x1966B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1966ACu;
            // 0x1966b0: 0xc5cc4008  lwc1        $f12, 0x4008($t6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 16392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1966B4u;
            goto label_1966b4;
        }
    }
    ctx->pc = 0x1966B4u;
label_1966b4:
    // 0x1966b4: 0xc06e21e  jal         func_1B8878
    ctx->pc = 0x1966B4u;
    SET_GPR_U32(ctx, 31, 0x1966BCu);
    ctx->pc = 0x1B8878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8878u, 0x1966B4u, 0x1966BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1966BCu;
label_1966bc:
    // 0x1966bc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1966bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1966c0: 0xfc500010  sd          $s0, 0x10($v0)
    ctx->pc = 0x1966c0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 16));
    // 0x1966c4: 0x322f0001  andi        $t7, $s1, 0x1
    ctx->pc = 0x1966c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1966c8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1966c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1966cc: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1966CCu;
    {
        const bool branch_taken_0x1966cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1966D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966CCu;
        // 0x1966d0: 0xa04e0018  sb          $t6, 0x18($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966cc) {
            ctx->pc = 0x1966D8u;
            goto label_1966d8;
        }
    }
    ctx->pc = 0x1966D4u;
    // 0x1966d4: 0xa04e0019  sb          $t6, 0x19($v0)
    ctx->pc = 0x1966d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 14));
label_1966d8:
    // 0x1966d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1966d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1966dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1966dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1966e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1966e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1966e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1966E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1966E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966E4u;
        // 0x1966e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1966E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1966ECu;
    // 0x1966ec: 0x0  nop
    ctx->pc = 0x1966ecu;
    // NOP
    // 0x1966f0: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1966f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1966f4: 0x10ad0011  beq         $a1, $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x1966F4u;
    {
        const bool branch_taken_0x1966f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 13));
        ctx->pc = 0x1966F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966F4u;
        // 0x1966f8: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966f4) {
            ctx->pc = 0x19673Cu;
            goto label_19673c;
        }
    }
    ctx->pc = 0x1966FCu;
    // 0x1966fc: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1966FCu;
    {
        const bool branch_taken_0x1966fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x196700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966FCu;
        // 0x196700: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966fc) {
            ctx->pc = 0x196730u;
            goto label_196730;
        }
    }
    ctx->pc = 0x196704u;
    // 0x196704: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x196704u;
    {
        const bool branch_taken_0x196704 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x196708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196704u;
        // 0x196708: 0x3c0e0001  lui         $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196704) {
            ctx->pc = 0x196714u;
            goto label_196714;
        }
    }
    ctx->pc = 0x19670Cu;
    // 0x19670c: 0x3e00008  jr          $ra
    ctx->pc = 0x19670Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19670Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196714u;
label_196714:
    // 0x196714: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x196714u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x196718: 0x35ce4080  ori         $t6, $t6, 0x4080
    ctx->pc = 0x196718u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16512);
    // 0x19671c: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x19671cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x196720: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x196720u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x196724: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x196724u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x196728: 0x3e00008  jr          $ra
    ctx->pc = 0x196728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196728u;
        // 0x19672c: 0xaded4004  sw          $t5, 0x4004($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 16388), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196730u;
label_196730:
    // 0x196730: 0x248f0040  addiu       $t7, $a0, 0x40
    ctx->pc = 0x196730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x196734: 0x3e00008  jr          $ra
    ctx->pc = 0x196734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196734u;
        // 0x196738: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19673Cu;
label_19673c:
    // 0x19673c: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x19673cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x196740: 0x35ef4080  ori         $t7, $t7, 0x4080
    ctx->pc = 0x196740u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16512);
    // 0x196744: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x196744u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x196748: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x196748u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x19674c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x19674cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x196750: 0x3e00008  jr          $ra
    ctx->pc = 0x196750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196750u;
        // 0x196754: 0xade04004  sw          $zero, 0x4004($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 16388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196758u;
label_196758:
    // 0x196758: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x196758u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19675c: 0x248f0040  addiu       $t7, $a0, 0x40
    ctx->pc = 0x19675cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x196760: 0x11cf000a  beq         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x196760u;
    {
        const bool branch_taken_0x196760 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x196764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196760u;
        // 0x196764: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196760) {
            ctx->pc = 0x19678Cu;
            goto label_19678c;
        }
    }
    ctx->pc = 0x196768u;
    // 0x196768: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x196768u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x19676c: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x19676cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x196770: 0x35ef4080  ori         $t7, $t7, 0x4080
    ctx->pc = 0x196770u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16512);
    // 0x196774: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x196774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x196778: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x196778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x19677c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x19677cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x196780: 0x8ded4004  lw          $t5, 0x4004($t7)
    ctx->pc = 0x196780u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16388)));
    // 0x196784: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x196784u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196788: 0x1cd100a  movz        $v0, $t6, $t5
    ctx->pc = 0x196788u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_19678c:
    // 0x19678c: 0x3e00008  jr          $ra
    ctx->pc = 0x19678Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19678Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196794u;
    // 0x196794: 0x0  nop
    ctx->pc = 0x196794u;
    // NOP
label_196798:
    // 0x196798: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x196798u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x19679c: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x19679cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x1967a0: 0x35ef4080  ori         $t7, $t7, 0x4080
    ctx->pc = 0x1967a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16512);
    // 0x1967a4: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x1967a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1967a8: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x1967a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1967ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1967ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1967B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967ACu;
        // 0x1967b0: 0xe48c4008  swc1        $f12, 0x4008($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16392), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1967ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1967B4u;
    // 0x1967b4: 0x0  nop
    ctx->pc = 0x1967b4u;
    // NOP
    ctx->pc = 0x1967b8u;
}
