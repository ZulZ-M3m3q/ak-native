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

// Function: sub_00136450
// Address: 0x136450 - 0x1365c0
void sub_00136450_0x136450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136450_0x136450");
#endif

    switch (ctx->pc) {
        case 0x136450u: goto label_136450;
        case 0x136454u: goto label_136454;
        case 0x136458u: goto label_136458;
        case 0x13645cu: goto label_13645c;
        case 0x136460u: goto label_136460;
        case 0x136464u: goto label_136464;
        case 0x136468u: goto label_136468;
        case 0x13646cu: goto label_13646c;
        case 0x136470u: goto label_136470;
        case 0x136474u: goto label_136474;
        case 0x136478u: goto label_136478;
        case 0x13647cu: goto label_13647c;
        case 0x136480u: goto label_136480;
        case 0x136484u: goto label_136484;
        case 0x136488u: goto label_136488;
        case 0x13648cu: goto label_13648c;
        case 0x136490u: goto label_136490;
        case 0x136494u: goto label_136494;
        case 0x136498u: goto label_136498;
        case 0x13649cu: goto label_13649c;
        case 0x1364a0u: goto label_1364a0;
        case 0x1364a4u: goto label_1364a4;
        case 0x1364a8u: goto label_1364a8;
        case 0x1364acu: goto label_1364ac;
        case 0x1364b0u: goto label_1364b0;
        case 0x1364b4u: goto label_1364b4;
        case 0x1364b8u: goto label_1364b8;
        case 0x1364bcu: goto label_1364bc;
        case 0x1364c0u: goto label_1364c0;
        case 0x1364c4u: goto label_1364c4;
        case 0x1364c8u: goto label_1364c8;
        case 0x1364ccu: goto label_1364cc;
        case 0x1364d0u: goto label_1364d0;
        case 0x1364d4u: goto label_1364d4;
        case 0x1364d8u: goto label_1364d8;
        case 0x1364dcu: goto label_1364dc;
        case 0x1364e0u: goto label_1364e0;
        case 0x1364e4u: goto label_1364e4;
        case 0x1364e8u: goto label_1364e8;
        case 0x1364ecu: goto label_1364ec;
        case 0x1364f0u: goto label_1364f0;
        case 0x1364f4u: goto label_1364f4;
        case 0x1364f8u: goto label_1364f8;
        case 0x1364fcu: goto label_1364fc;
        case 0x136500u: goto label_136500;
        case 0x136504u: goto label_136504;
        case 0x136508u: goto label_136508;
        case 0x13650cu: goto label_13650c;
        case 0x136510u: goto label_136510;
        case 0x136514u: goto label_136514;
        case 0x136518u: goto label_136518;
        case 0x13651cu: goto label_13651c;
        case 0x136520u: goto label_136520;
        case 0x136524u: goto label_136524;
        case 0x136528u: goto label_136528;
        case 0x13652cu: goto label_13652c;
        case 0x136530u: goto label_136530;
        case 0x136534u: goto label_136534;
        case 0x136538u: goto label_136538;
        case 0x13653cu: goto label_13653c;
        case 0x136540u: goto label_136540;
        case 0x136544u: goto label_136544;
        case 0x136548u: goto label_136548;
        case 0x13654cu: goto label_13654c;
        case 0x136550u: goto label_136550;
        case 0x136554u: goto label_136554;
        case 0x136558u: goto label_136558;
        case 0x13655cu: goto label_13655c;
        case 0x136560u: goto label_136560;
        case 0x136564u: goto label_136564;
        case 0x136568u: goto label_136568;
        case 0x13656cu: goto label_13656c;
        case 0x136570u: goto label_136570;
        case 0x136574u: goto label_136574;
        case 0x136578u: goto label_136578;
        case 0x13657cu: goto label_13657c;
        case 0x136580u: goto label_136580;
        case 0x136584u: goto label_136584;
        case 0x136588u: goto label_136588;
        case 0x13658cu: goto label_13658c;
        case 0x136590u: goto label_136590;
        case 0x136594u: goto label_136594;
        case 0x136598u: goto label_136598;
        case 0x13659cu: goto label_13659c;
        case 0x1365a0u: goto label_1365a0;
        case 0x1365a4u: goto label_1365a4;
        case 0x1365a8u: goto label_1365a8;
        case 0x1365acu: goto label_1365ac;
        case 0x1365b0u: goto label_1365b0;
        case 0x1365b4u: goto label_1365b4;
        case 0x1365b8u: goto label_1365b8;
        case 0x1365bcu: goto label_1365bc;
        default: break;
    }

    ctx->pc = 0x136450u;

label_136450:
    // 0x136450: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x136450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_136454:
    // 0x136454: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x136454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_136458:
    // 0x136458: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x136458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13645c:
    // 0x13645c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13645cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_136460:
    // 0x136460: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x136460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_136464:
    // 0x136464: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x136464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_136468:
    // 0x136468: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x136468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_13646c:
    // 0x13646c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x13646cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_136470:
    // 0x136470: 0x14cf0002  bne         $a2, $t7, . + 4 + (0x2 << 2)
label_136474:
    if (ctx->pc == 0x136474u) {
        ctx->pc = 0x136474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136470u;
        // 0x136474: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136478u;
        goto label_136478;
    }
    ctx->pc = 0x136470u;
    {
        const bool branch_taken_0x136470 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        ctx->pc = 0x136474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136470u;
        // 0x136474: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136470) {
            ctx->pc = 0x13647Cu;
            goto label_13647c;
        }
    }
    ctx->pc = 0x136478u;
label_136478:
    // 0x136478: 0xac801a1c  sw          $zero, 0x1A1C($a0)
    ctx->pc = 0x136478u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6684), GPR_U32(ctx, 0));
label_13647c:
    // 0x13647c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x13647cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_136480:
    // 0x136480: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x136480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_136484:
    // 0x136484: 0x40f809  jalr        $v0
label_136488:
    if (ctx->pc == 0x136488u) {
        ctx->pc = 0x136488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136484u;
        // 0x136488: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13648Cu;
        goto label_13648c;
    }
    ctx->pc = 0x136484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13648Cu);
        ctx->pc = 0x136488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136484u;
        // 0x136488: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136484u, 0x13648Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13648Cu;
label_13648c:
    // 0x13648c: 0x240f0038  addiu       $t7, $zero, 0x38
    ctx->pc = 0x13648cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_136490:
    // 0x136490: 0x544f0011  bnel        $v0, $t7, . + 4 + (0x11 << 2)
label_136494:
    if (ctx->pc == 0x136494u) {
        ctx->pc = 0x136494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136490u;
        // 0x136494: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136498u;
        goto label_136498;
    }
    ctx->pc = 0x136490u;
    {
        const bool branch_taken_0x136490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x136490) {
            ctx->pc = 0x136494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136490u;
            // 0x136494: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1364D8u;
            goto label_1364d8;
        }
    }
    ctx->pc = 0x136498u;
label_136498:
    // 0x136498: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x136498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_13649c:
    // 0x13649c: 0x560f000e  bnel        $s0, $t7, . + 4 + (0xE << 2)
label_1364a0:
    if (ctx->pc == 0x1364A0u) {
        ctx->pc = 0x1364A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13649Cu;
        // 0x1364a0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1364A4u;
        goto label_1364a4;
    }
    ctx->pc = 0x13649Cu;
    {
        const bool branch_taken_0x13649c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x13649c) {
            ctx->pc = 0x1364A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13649Cu;
            // 0x1364a0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1364D8u;
            goto label_1364d8;
        }
    }
    ctx->pc = 0x1364A4u;
label_1364a4:
    // 0x1364a4: 0x8e4e1a28  lw          $t6, 0x1A28($s2)
    ctx->pc = 0x1364a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6696)));
label_1364a8:
    // 0x1364a8: 0x2dcf0006  sltiu       $t7, $t6, 0x6
    ctx->pc = 0x1364a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1364ac:
    // 0x1364ac: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_1364b0:
    if (ctx->pc == 0x1364B0u) {
        ctx->pc = 0x1364B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1364ACu;
        // 0x1364b0: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1364B4u;
        goto label_1364b4;
    }
    ctx->pc = 0x1364ACu;
    {
        const bool branch_taken_0x1364ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1364B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1364ACu;
        // 0x1364b0: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1364ac) {
            ctx->pc = 0x1364D4u;
            goto label_1364d4;
        }
    }
    ctx->pc = 0x1364B4u;
label_1364b4:
    // 0x1364b4: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x1364b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
label_1364b8:
    // 0x1364b8: 0x25cedc44  addiu       $t6, $t6, -0x23BC
    ctx->pc = 0x1364b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294958148));
label_1364bc:
    // 0x1364bc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1364bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1364c0:
    // 0x1364c0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1364c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1364c4:
    // 0x1364c4: 0x1a00008  jr          $t5
label_1364c8:
    if (ctx->pc == 0x1364C8u) {
        ctx->pc = 0x1364CCu;
        goto label_1364cc;
    }
    ctx->pc = 0x1364C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1364CCu: goto label_1364cc;
            case 0x1364ECu: goto label_1364ec;
            case 0x136508u: goto label_136508;
            case 0x136580u: goto label_136580;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1364C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1364CCu;
label_1364cc:
    // 0x1364cc: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1364ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1364d0:
    // 0x1364d0: 0xae4f1a28  sw          $t7, 0x1A28($s2)
    ctx->pc = 0x1364d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6696), GPR_U32(ctx, 15));
label_1364d4:
    // 0x1364d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1364d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1364d8:
    // 0x1364d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1364d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1364dc:
    // 0x1364dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1364dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1364e0:
    // 0x1364e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1364e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1364e4:
    // 0x1364e4: 0x3e00008  jr          $ra
label_1364e8:
    if (ctx->pc == 0x1364E8u) {
        ctx->pc = 0x1364E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1364E4u;
        // 0x1364e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1364ECu;
        goto label_1364ec;
    }
    ctx->pc = 0x1364E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1364E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1364E4u;
        // 0x1364e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1364E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1364ECu;
label_1364ec:
    // 0x1364ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1364ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1364f0:
    // 0x1364f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1364f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1364f4:
    // 0x1364f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1364f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1364f8:
    // 0x1364f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1364f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1364fc:
    // 0x1364fc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1364fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_136500:
    // 0x136500: 0x804e370  j           func_138DC0
label_136504:
    if (ctx->pc == 0x136504u) {
        ctx->pc = 0x136504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136500u;
        // 0x136504: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136508u;
        goto label_136508;
    }
    ctx->pc = 0x136500u;
    ctx->pc = 0x136504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136500u;
    // 0x136504: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DC0u;
    sub_00138DC0_0x138dc0(rdram, ctx, runtime); return;
    ctx->pc = 0x136508u;
label_136508:
    // 0x136508: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x136508u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_13650c:
    // 0x13650c: 0x24050eb0  addiu       $a1, $zero, 0xEB0
    ctx->pc = 0x13650cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3760));
label_136510:
    // 0x136510: 0xc059830  jal         func_1660C0
label_136514:
    if (ctx->pc == 0x136514u) {
        ctx->pc = 0x136514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136510u;
        // 0x136514: 0x2484dc30  addiu       $a0, $a0, -0x23D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136518u;
        goto label_136518;
    }
    ctx->pc = 0x136510u;
    SET_GPR_U32(ctx, 31, 0x136518u);
    ctx->pc = 0x136514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136510u;
    // 0x136514: 0x2484dc30  addiu       $a0, $a0, -0x23D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x136510u, 0x136518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136518u;
label_136518:
    // 0x136518: 0xc040df4  jal         func_1037D0
label_13651c:
    if (ctx->pc == 0x13651Cu) {
        ctx->pc = 0x13651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136518u;
        // 0x13651c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136520u;
        goto label_136520;
    }
    ctx->pc = 0x136518u;
    SET_GPR_U32(ctx, 31, 0x136520u);
    ctx->pc = 0x13651Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136518u;
    // 0x13651c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136518u, 0x136520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136520u;
label_136520:
    // 0x136520: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x136520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_136524:
    // 0x136524: 0x24450048  addiu       $a1, $v0, 0x48
    ctx->pc = 0x136524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
label_136528:
    // 0x136528: 0xc07ff43  jal         func_1FFD0C
label_13652c:
    if (ctx->pc == 0x13652Cu) {
        ctx->pc = 0x13652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136528u;
        // 0x13652c: 0x24060eb0  addiu       $a2, $zero, 0xEB0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136530u;
        goto label_136530;
    }
    ctx->pc = 0x136528u;
    SET_GPR_U32(ctx, 31, 0x136530u);
    ctx->pc = 0x13652Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136528u;
    // 0x13652c: 0x24060eb0  addiu       $a2, $zero, 0xEB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x136528u, 0x136530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136530u;
label_136530:
    // 0x136530: 0xc040df4  jal         func_1037D0
label_136534:
    if (ctx->pc == 0x136534u) {
        ctx->pc = 0x136538u;
        goto label_136538;
    }
    ctx->pc = 0x136530u;
    SET_GPR_U32(ctx, 31, 0x136538u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136530u, 0x136538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136538u;
label_136538:
    // 0x136538: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13653c:
    // 0x13653c: 0x24060eb0  addiu       $a2, $zero, 0xEB0
    ctx->pc = 0x13653cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3760));
label_136540:
    // 0x136540: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x136540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_136544:
    // 0x136544: 0xc040dcc  jal         func_103730
label_136548:
    if (ctx->pc == 0x136548u) {
        ctx->pc = 0x136548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136544u;
        // 0x136548: 0x34078000  ori         $a3, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x13654Cu;
        goto label_13654c;
    }
    ctx->pc = 0x136544u;
    SET_GPR_U32(ctx, 31, 0x13654Cu);
    ctx->pc = 0x136548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136544u;
    // 0x136548: 0x34078000  ori         $a3, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103730u, 0x136544u, 0x13654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13654Cu;
label_13654c:
    // 0x13654c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_136550:
    if (ctx->pc == 0x136550u) {
        ctx->pc = 0x136550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13654Cu;
        // 0x136550: 0xae401a1c  sw          $zero, 0x1A1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6684), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136554u;
        goto label_136554;
    }
    ctx->pc = 0x13654Cu;
    {
        const bool branch_taken_0x13654c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x136550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13654Cu;
        // 0x136550: 0xae401a1c  sw          $zero, 0x1A1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6684), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13654c) {
            ctx->pc = 0x136578u;
            goto label_136578;
        }
    }
    ctx->pc = 0x136554u;
label_136554:
    // 0x136554: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x136554u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_136558:
    // 0x136558: 0xae4f1a28  sw          $t7, 0x1A28($s2)
    ctx->pc = 0x136558u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6696), GPR_U32(ctx, 15));
label_13655c:
    // 0x13655c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13655cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_136560:
    // 0x136560: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x136560u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_136564:
    // 0x136564: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x136564u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_136568:
    // 0x136568: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x136568u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13656c:
    // 0x13656c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13656cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_136570:
    // 0x136570: 0x80598dc  j           func_166370
label_136574:
    if (ctx->pc == 0x136574u) {
        ctx->pc = 0x136574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136570u;
        // 0x136574: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136578u;
        goto label_136578;
    }
    ctx->pc = 0x136570u;
    ctx->pc = 0x136574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136570u;
    // 0x136574: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    sub_00166370_0x166370(rdram, ctx, runtime); return;
    ctx->pc = 0x136578u;
label_136578:
    // 0x136578: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_13657c:
    if (ctx->pc == 0x13657Cu) {
        ctx->pc = 0x13657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136578u;
        // 0x13657c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136580u;
        goto label_136580;
    }
    ctx->pc = 0x136578u;
    {
        const bool branch_taken_0x136578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136578u;
        // 0x13657c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136578) {
            ctx->pc = 0x136558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136558;
        }
    }
    ctx->pc = 0x136580u;
label_136580:
    // 0x136580: 0x8e4e1a1c  lw          $t6, 0x1A1C($s2)
    ctx->pc = 0x136580u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6684)));
label_136584:
    // 0x136584: 0x3c0f002d  lui         $t7, 0x2D
    ctx->pc = 0x136584u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)45 << 16));
label_136588:
    // 0x136588: 0x35efc6c0  ori         $t7, $t7, 0xC6C0
    ctx->pc = 0x136588u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)50880);
label_13658c:
    // 0x13658c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x13658cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_136590:
    // 0x136590: 0x11e0ffd1  beqz        $t7, . + 4 + (-0x2F << 2)
label_136594:
    if (ctx->pc == 0x136594u) {
        ctx->pc = 0x136594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136590u;
        // 0x136594: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136598u;
        goto label_136598;
    }
    ctx->pc = 0x136590u;
    {
        const bool branch_taken_0x136590 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x136594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136590u;
        // 0x136594: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136590) {
            ctx->pc = 0x1364D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1364d8;
        }
    }
    ctx->pc = 0x136598u;
label_136598:
    // 0x136598: 0xc040df4  jal         func_1037D0
label_13659c:
    if (ctx->pc == 0x13659Cu) {
        ctx->pc = 0x1365A0u;
        goto label_1365a0;
    }
    ctx->pc = 0x136598u;
    SET_GPR_U32(ctx, 31, 0x1365A0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136598u, 0x1365A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1365A0u;
label_1365a0:
    // 0x1365a0: 0xc040dca  jal         func_103728
label_1365a4:
    if (ctx->pc == 0x1365A4u) {
        ctx->pc = 0x1365A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1365A0u;
        // 0x1365a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1365A8u;
        goto label_1365a8;
    }
    ctx->pc = 0x1365A0u;
    SET_GPR_U32(ctx, 31, 0x1365A8u);
    ctx->pc = 0x1365A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1365A0u;
    // 0x1365a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103728u, 0x1365A0u, 0x1365A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1365A8u;
label_1365a8:
    // 0x1365a8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_1365ac:
    if (ctx->pc == 0x1365ACu) {
        ctx->pc = 0x1365ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1365A8u;
        // 0x1365ac: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1365B0u;
        goto label_1365b0;
    }
    ctx->pc = 0x1365A8u;
    {
        const bool branch_taken_0x1365a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1365ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1365A8u;
        // 0x1365ac: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1365a8) {
            ctx->pc = 0x1365B4u;
            goto label_1365b4;
        }
    }
    ctx->pc = 0x1365B0u;
label_1365b0:
    // 0x1365b0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1365b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1365b4:
    // 0x1365b4: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
label_1365b8:
    if (ctx->pc == 0x1365B8u) {
        ctx->pc = 0x1365B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1365B4u;
        // 0x1365b8: 0xae4f1a28  sw          $t7, 0x1A28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6696), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1365BCu;
        goto label_1365bc;
    }
    ctx->pc = 0x1365B4u;
    {
        const bool branch_taken_0x1365b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1365B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1365B4u;
        // 0x1365b8: 0xae4f1a28  sw          $t7, 0x1A28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6696), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1365b4) {
            ctx->pc = 0x1364ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1364ec;
        }
    }
    ctx->pc = 0x1365BCu;
label_1365bc:
    // 0x1365bc: 0x0  nop
    ctx->pc = 0x1365bcu;
    // NOP
    ctx->pc = 0x1365c0u;
}
