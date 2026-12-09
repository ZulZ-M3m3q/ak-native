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

// Function: sub_001B8388
// Address: 0x1b8388 - 0x1b84c8
void sub_001B8388_0x1b8388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8388_0x1b8388");
#endif

    switch (ctx->pc) {
        case 0x1b8388u: goto label_1b8388;
        case 0x1b838cu: goto label_1b838c;
        case 0x1b8390u: goto label_1b8390;
        case 0x1b8394u: goto label_1b8394;
        case 0x1b8398u: goto label_1b8398;
        case 0x1b839cu: goto label_1b839c;
        case 0x1b83a0u: goto label_1b83a0;
        case 0x1b83a4u: goto label_1b83a4;
        case 0x1b83a8u: goto label_1b83a8;
        case 0x1b83acu: goto label_1b83ac;
        case 0x1b83b0u: goto label_1b83b0;
        case 0x1b83b4u: goto label_1b83b4;
        case 0x1b83b8u: goto label_1b83b8;
        case 0x1b83bcu: goto label_1b83bc;
        case 0x1b83c0u: goto label_1b83c0;
        case 0x1b83c4u: goto label_1b83c4;
        case 0x1b83c8u: goto label_1b83c8;
        case 0x1b83ccu: goto label_1b83cc;
        case 0x1b83d0u: goto label_1b83d0;
        case 0x1b83d4u: goto label_1b83d4;
        case 0x1b83d8u: goto label_1b83d8;
        case 0x1b83dcu: goto label_1b83dc;
        case 0x1b83e0u: goto label_1b83e0;
        case 0x1b83e4u: goto label_1b83e4;
        case 0x1b83e8u: goto label_1b83e8;
        case 0x1b83ecu: goto label_1b83ec;
        case 0x1b83f0u: goto label_1b83f0;
        case 0x1b83f4u: goto label_1b83f4;
        case 0x1b83f8u: goto label_1b83f8;
        case 0x1b83fcu: goto label_1b83fc;
        case 0x1b8400u: goto label_1b8400;
        case 0x1b8404u: goto label_1b8404;
        case 0x1b8408u: goto label_1b8408;
        case 0x1b840cu: goto label_1b840c;
        case 0x1b8410u: goto label_1b8410;
        case 0x1b8414u: goto label_1b8414;
        case 0x1b8418u: goto label_1b8418;
        case 0x1b841cu: goto label_1b841c;
        case 0x1b8420u: goto label_1b8420;
        case 0x1b8424u: goto label_1b8424;
        case 0x1b8428u: goto label_1b8428;
        case 0x1b842cu: goto label_1b842c;
        case 0x1b8430u: goto label_1b8430;
        case 0x1b8434u: goto label_1b8434;
        case 0x1b8438u: goto label_1b8438;
        case 0x1b843cu: goto label_1b843c;
        case 0x1b8440u: goto label_1b8440;
        case 0x1b8444u: goto label_1b8444;
        case 0x1b8448u: goto label_1b8448;
        case 0x1b844cu: goto label_1b844c;
        case 0x1b8450u: goto label_1b8450;
        case 0x1b8454u: goto label_1b8454;
        case 0x1b8458u: goto label_1b8458;
        case 0x1b845cu: goto label_1b845c;
        case 0x1b8460u: goto label_1b8460;
        case 0x1b8464u: goto label_1b8464;
        case 0x1b8468u: goto label_1b8468;
        case 0x1b846cu: goto label_1b846c;
        case 0x1b8470u: goto label_1b8470;
        case 0x1b8474u: goto label_1b8474;
        case 0x1b8478u: goto label_1b8478;
        case 0x1b847cu: goto label_1b847c;
        case 0x1b8480u: goto label_1b8480;
        case 0x1b8484u: goto label_1b8484;
        case 0x1b8488u: goto label_1b8488;
        case 0x1b848cu: goto label_1b848c;
        case 0x1b8490u: goto label_1b8490;
        case 0x1b8494u: goto label_1b8494;
        case 0x1b8498u: goto label_1b8498;
        case 0x1b849cu: goto label_1b849c;
        case 0x1b84a0u: goto label_1b84a0;
        case 0x1b84a4u: goto label_1b84a4;
        case 0x1b84a8u: goto label_1b84a8;
        case 0x1b84acu: goto label_1b84ac;
        case 0x1b84b0u: goto label_1b84b0;
        case 0x1b84b4u: goto label_1b84b4;
        case 0x1b84b8u: goto label_1b84b8;
        case 0x1b84bcu: goto label_1b84bc;
        case 0x1b84c0u: goto label_1b84c0;
        case 0x1b84c4u: goto label_1b84c4;
        default: break;
    }

    ctx->pc = 0x1b8388u;

label_1b8388:
    // 0x1b8388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b8388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b838c:
    // 0x1b838c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b838cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1b8390:
    // 0x1b8390: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b8390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b8394:
    // 0x1b8394: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b8394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1b8398:
    // 0x1b8398: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b8398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b839c:
    // 0x1b839c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b839cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b83a0:
    // 0x1b83a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b83a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b83a4:
    // 0x1b83a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b83a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b83a8:
    // 0x1b83a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1b83a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b83ac:
    // 0x1b83ac: 0xdc900070  ld          $s0, 0x70($a0)
    ctx->pc = 0x1b83acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 4), 112)));
label_1b83b0:
    // 0x1b83b0: 0x8dc2003c  lw          $v0, 0x3C($t6)
    ctx->pc = 0x1b83b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 60)));
label_1b83b4:
    // 0x1b83b4: 0xddeebc78  ld          $t6, -0x4388($t7)
    ctx->pc = 0x1b83b4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 4294950008)));
label_1b83b8:
    // 0x1b83b8: 0x40f809  jalr        $v0
label_1b83bc:
    if (ctx->pc == 0x1B83BCu) {
        ctx->pc = 0x1B83BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83B8u;
        // 0x1b83bc: 0x20e8024  and         $s0, $s0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B83C0u;
        goto label_1b83c0;
    }
    ctx->pc = 0x1B83B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B83C0u);
        ctx->pc = 0x1B83BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83B8u;
        // 0x1b83bc: 0x20e8024  and         $s0, $s0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B83B8u, 0x1B83C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B83C0u;
label_1b83c0:
    // 0x1b83c0: 0xc06dbe6  jal         func_1B6F98
label_1b83c4:
    if (ctx->pc == 0x1B83C4u) {
        ctx->pc = 0x1B83C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83C0u;
        // 0x1b83c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B83C8u;
        goto label_1b83c8;
    }
    ctx->pc = 0x1B83C0u;
    SET_GPR_U32(ctx, 31, 0x1B83C8u);
    ctx->pc = 0x1B83C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B83C0u;
    // 0x1b83c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F98u, 0x1B83C0u, 0x1B83C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B83C8u;
label_1b83c8:
    // 0x1b83c8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1b83c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1b83cc:
    // 0x1b83cc: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x1b83ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_1b83d0:
    // 0x1b83d0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1b83d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1b83d4:
    // 0x1b83d4: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1b83d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1b83d8:
    // 0x1b83d8: 0x40f809  jalr        $v0
label_1b83dc:
    if (ctx->pc == 0x1B83DCu) {
        ctx->pc = 0x1B83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83D8u;
        // 0x1b83dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B83E0u;
        goto label_1b83e0;
    }
    ctx->pc = 0x1B83D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B83E0u);
        ctx->pc = 0x1B83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83D8u;
        // 0x1b83dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B83D8u, 0x1B83E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B83E0u;
label_1b83e0:
    // 0x1b83e0: 0xc06dbe2  jal         func_1B6F88
label_1b83e4:
    if (ctx->pc == 0x1B83E4u) {
        ctx->pc = 0x1B83E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83E0u;
        // 0x1b83e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B83E8u;
        goto label_1b83e8;
    }
    ctx->pc = 0x1B83E0u;
    SET_GPR_U32(ctx, 31, 0x1B83E8u);
    ctx->pc = 0x1B83E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B83E0u;
    // 0x1b83e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F88u, 0x1B83E0u, 0x1B83E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B83E8u;
label_1b83e8:
    // 0x1b83e8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1b83e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1b83ec:
    // 0x1b83ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b83ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b83f0:
    // 0x1b83f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b83f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b83f4:
    // 0x1b83f4: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1b83f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1b83f8:
    // 0x1b83f8: 0x40f809  jalr        $v0
label_1b83fc:
    if (ctx->pc == 0x1B83FCu) {
        ctx->pc = 0x1B83FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83F8u;
        // 0x1b83fc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8400u;
        goto label_1b8400;
    }
    ctx->pc = 0x1B83F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8400u);
        ctx->pc = 0x1B83FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83F8u;
        // 0x1b83fc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B83F8u, 0x1B8400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8400u;
label_1b8400:
    // 0x1b8400: 0xc06dbe0  jal         func_1B6F80
label_1b8404:
    if (ctx->pc == 0x1B8404u) {
        ctx->pc = 0x1B8404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8400u;
        // 0x1b8404: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8408u;
        goto label_1b8408;
    }
    ctx->pc = 0x1B8400u;
    SET_GPR_U32(ctx, 31, 0x1B8408u);
    ctx->pc = 0x1B8404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8400u;
    // 0x1b8404: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F80u, 0x1B8400u, 0x1B8408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8408u;
label_1b8408:
    // 0x1b8408: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x1b8408u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_1b840c:
    // 0x1b840c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b840cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b8410:
    // 0x1b8410: 0x2118025  or          $s0, $s0, $s1
    ctx->pc = 0x1b8410u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
label_1b8414:
    // 0x1b8414: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b8414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b8418:
    // 0x1b8418: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b8418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b841c:
    // 0x1b841c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b841cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b8420:
    // 0x1b8420: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8420u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b8424:
    // 0x1b8424: 0x3e00008  jr          $ra
label_1b8428:
    if (ctx->pc == 0x1B8428u) {
        ctx->pc = 0x1B8428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8424u;
        // 0x1b8428: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B842Cu;
        goto label_1b842c;
    }
    ctx->pc = 0x1B8424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8424u;
        // 0x1b8428: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B842Cu;
label_1b842c:
    // 0x1b842c: 0x0  nop
    ctx->pc = 0x1b842cu;
    // NOP
label_1b8430:
    // 0x1b8430: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x1b8430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
label_1b8434:
    // 0x1b8434: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x1b8434u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1b8438:
    // 0x1b8438: 0x15e00020  bnez        $t7, . + 4 + (0x20 << 2)
label_1b843c:
    if (ctx->pc == 0x1B843Cu) {
        ctx->pc = 0x1B8440u;
        goto label_1b8440;
    }
    ctx->pc = 0x1B8438u;
    {
        const bool branch_taken_0x1b8438 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8438) {
            ctx->pc = 0x1B84BCu;
            goto label_1b84bc;
        }
    }
    ctx->pc = 0x1B8440u;
label_1b8440:
    // 0x1b8440: 0x948f000a  lhu         $t7, 0xA($a0)
    ctx->pc = 0x1b8440u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
label_1b8444:
    // 0x1b8444: 0xf6042  srl         $t4, $t7, 1
    ctx->pc = 0x1b8444u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
label_1b8448:
    // 0x1b8448: 0xf5082  srl         $t2, $t7, 2
    ctx->pc = 0x1b8448u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_1b844c:
    // 0x1b844c: 0xf7102  srl         $t6, $t7, 4
    ctx->pc = 0x1b844cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
label_1b8450:
    // 0x1b8450: 0xf5942  srl         $t3, $t7, 5
    ctx->pc = 0x1b8450u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
label_1b8454:
    // 0x1b8454: 0xf6982  srl         $t5, $t7, 6
    ctx->pc = 0x1b8454u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
label_1b8458:
    // 0x1b8458: 0x258c003f  addiu       $t4, $t4, 0x3F
    ctx->pc = 0x1b8458u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 63));
label_1b845c:
    // 0x1b845c: 0x254a003f  addiu       $t2, $t2, 0x3F
    ctx->pc = 0x1b845cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 63));
label_1b8460:
    // 0x1b8460: 0x25ce003f  addiu       $t6, $t6, 0x3F
    ctx->pc = 0x1b8460u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 63));
label_1b8464:
    // 0x1b8464: 0x256b003f  addiu       $t3, $t3, 0x3F
    ctx->pc = 0x1b8464u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
label_1b8468:
    // 0x1b8468: 0xf78c2  srl         $t7, $t7, 3
    ctx->pc = 0x1b8468u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 3));
label_1b846c:
    // 0x1b846c: 0xc61ba  dsrl        $t4, $t4, 6
    ctx->pc = 0x1b846cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> 6);
label_1b8470:
    // 0x1b8470: 0xa51ba  dsrl        $t2, $t2, 6
    ctx->pc = 0x1b8470u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> 6);
label_1b8474:
    // 0x1b8474: 0x25ef003f  addiu       $t7, $t7, 0x3F
    ctx->pc = 0x1b8474u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 63));
label_1b8478:
    // 0x1b8478: 0xe71ba  dsrl        $t6, $t6, 6
    ctx->pc = 0x1b8478u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> 6);
label_1b847c:
    // 0x1b847c: 0xb59ba  dsrl        $t3, $t3, 6
    ctx->pc = 0x1b847cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> 6);
label_1b8480:
    // 0x1b8480: 0x25ad003f  addiu       $t5, $t5, 0x3F
    ctx->pc = 0x1b8480u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 63));
label_1b8484:
    // 0x1b8484: 0xc63b8  dsll        $t4, $t4, 14
    ctx->pc = 0x1b8484u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 14);
label_1b8488:
    // 0x1b8488: 0xa50bc  dsll32      $t2, $t2, 2
    ctx->pc = 0x1b8488u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 2));
label_1b848c:
    // 0x1b848c: 0xf79ba  dsrl        $t7, $t7, 6
    ctx->pc = 0x1b848cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 6);
label_1b8490:
    // 0x1b8490: 0xe73b8  dsll        $t6, $t6, 14
    ctx->pc = 0x1b8490u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 14);
label_1b8494:
    // 0x1b8494: 0xb58bc  dsll32      $t3, $t3, 2
    ctx->pc = 0x1b8494u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 2));
label_1b8498:
    // 0x1b8498: 0xd69ba  dsrl        $t5, $t5, 6
    ctx->pc = 0x1b8498u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> 6);
label_1b849c:
    // 0x1b849c: 0x18a6025  or          $t4, $t4, $t2
    ctx->pc = 0x1b849cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 10));
label_1b84a0:
    // 0x1b84a0: 0x1cb7025  or          $t6, $t6, $t3
    ctx->pc = 0x1b84a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
label_1b84a4:
    // 0x1b84a4: 0xf7dbc  dsll32      $t7, $t7, 22
    ctx->pc = 0x1b84a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 22));
label_1b84a8:
    // 0x1b84a8: 0xd6dbc  dsll32      $t5, $t5, 22
    ctx->pc = 0x1b84a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 22));
label_1b84ac:
    // 0x1b84ac: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1b84acu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1b84b0:
    // 0x1b84b0: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1b84b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_1b84b4:
    // 0x1b84b4: 0xfc8e0070  sd          $t6, 0x70($a0)
    ctx->pc = 0x1b84b4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 112), GPR_U64(ctx, 14));
label_1b84b8:
    // 0x1b84b8: 0xfc8c0068  sd          $t4, 0x68($a0)
    ctx->pc = 0x1b84b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 104), GPR_U64(ctx, 12));
label_1b84bc:
    // 0x1b84bc: 0x3e00008  jr          $ra
label_1b84c0:
    if (ctx->pc == 0x1B84C0u) {
        ctx->pc = 0x1B84C4u;
        goto label_1b84c4;
    }
    ctx->pc = 0x1B84BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B84BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B84C4u;
label_1b84c4:
    // 0x1b84c4: 0x0  nop
    ctx->pc = 0x1b84c4u;
    // NOP
    ctx->pc = 0x1b84c8u;
}
