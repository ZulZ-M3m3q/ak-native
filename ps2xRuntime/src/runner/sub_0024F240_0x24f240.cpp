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

// Function: sub_0024F240
// Address: 0x24f240 - 0x24f660
void sub_0024F240_0x24f240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F240_0x24f240");
#endif

    switch (ctx->pc) {
        case 0x24f290u: goto label_24f290;
        case 0x24f2b8u: goto label_24f2b8;
        case 0x24f320u: goto label_24f320;
        case 0x24f324u: goto label_24f324;
        case 0x24f344u: goto label_24f344;
        case 0x24f350u: goto label_24f350;
        case 0x24f364u: goto label_24f364;
        case 0x24f380u: goto label_24f380;
        case 0x24f388u: goto label_24f388;
        case 0x24f3d8u: goto label_24f3d8;
        case 0x24f400u: goto label_24f400;
        case 0x24f468u: goto label_24f468;
        case 0x24f46cu: goto label_24f46c;
        case 0x24f48cu: goto label_24f48c;
        case 0x24f498u: goto label_24f498;
        case 0x24f4acu: goto label_24f4ac;
        case 0x24f4c8u: goto label_24f4c8;
        case 0x24f4d0u: goto label_24f4d0;
        case 0x24f528u: goto label_24f528;
        case 0x24f578u: goto label_24f578;
        case 0x24f5a8u: goto label_24f5a8;
        case 0x24f5d8u: goto label_24f5d8;
        case 0x24f614u: goto label_24f614;
        case 0x24f628u: goto label_24f628;
        default: break;
    }

    ctx->pc = 0x24f240u;

label_24f240:
    // 0x24f240: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24f240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24f244: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f248: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24f248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24f24c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24f24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24f250: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24f250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f254: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24f254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24f258: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x24f258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f25c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x24f25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x24f260: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24f260u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f264: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f268: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x24f268u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f26c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24f26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24f270: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24f270u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f274: 0x8dd0fff4  lw          $s0, -0xC($t6)
    ctx->pc = 0x24f274u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24f278: 0x205782b  sltu        $t7, $s0, $a1
    ctx->pc = 0x24f278u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24f27c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F27Cu;
    {
        const bool branch_taken_0x24f27c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F27Cu;
        // 0x24f280: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f27c) {
            ctx->pc = 0x24F290u;
            goto label_24f290;
        }
    }
    ctx->pc = 0x24F284u;
    // 0x24f284: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24f284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24f288: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x24F288u;
    SET_GPR_U32(ctx, 31, 0x24F290u);
    ctx->pc = 0x24F28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F288u;
    // 0x24f28c: 0x248437d0  addiu       $a0, $a0, 0x37D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x24F288u, 0x24F290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F290u;
label_24f290:
    // 0x24f290: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x24f290u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x24f294: 0x2116823  subu        $t5, $s0, $s1
    ctx->pc = 0x24f294u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x24f298: 0x8dcf7194  lw          $t7, 0x7194($t6)
    ctx->pc = 0x24f298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 29076)));
    // 0x24f29c: 0x1f57823  subu        $t7, $t7, $s5
    ctx->pc = 0x24f29cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x24f2a0: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x24f2a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x24f2a4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F2A4u;
    {
        const bool branch_taken_0x24f2a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F2A4u;
        // 0x24f2a8: 0x2127823  subu        $t7, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f2a4) {
            ctx->pc = 0x24F2BCu;
            goto label_24f2bc;
        }
    }
    ctx->pc = 0x24F2ACu;
    // 0x24f2ac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24f2acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24f2b0: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x24F2B0u;
    SET_GPR_U32(ctx, 31, 0x24F2B8u);
    ctx->pc = 0x24F2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F2B0u;
    // 0x24f2b4: 0x248437d0  addiu       $a0, $a0, 0x37D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x24F2B0u, 0x24F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F2B8u;
label_24f2b8:
    // 0x24f2b8: 0x2127823  subu        $t7, $s0, $s2
    ctx->pc = 0x24f2b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_24f2bc:
    // 0x24f2bc: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x24f2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x24f2c0: 0x22f682b  sltu        $t5, $s1, $t7
    ctx->pc = 0x24f2c0u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24f2c4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x24f2c4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f2c8: 0x22d780b  movn        $t7, $s1, $t5
    ctx->pc = 0x24f2c8u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 17));
    // 0x24f2cc: 0x8caefffc  lw          $t6, -0x4($a1)
    ctx->pc = 0x24f2ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
    // 0x24f2d0: 0x1dc0000a  bgtz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x24F2D0u;
    {
        const bool branch_taken_0x24f2d0 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x24F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F2D0u;
        // 0x24f2d4: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f2d0) {
            ctx->pc = 0x24F2FCu;
            goto label_24f2fc;
        }
    }
    ctx->pc = 0x24F2D8u;
    // 0x24f2d8: 0x285782b  sltu        $t7, $s4, $a1
    ctx->pc = 0x24f2d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24f2dc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24f2dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24f2e0: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x24F2E0u;
    {
        const bool branch_taken_0x24f2e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f2e0) {
            ctx->pc = 0x24F2E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24F2E0u;
            // 0x24f2e4: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24F300u;
            goto label_24f300;
        }
    }
    ctx->pc = 0x24F2E8u;
    // 0x24f2e8: 0xb07821  addu        $t7, $a1, $s0
    ctx->pc = 0x24f2e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x24f2ec: 0x1f4782b  sltu        $t7, $t7, $s4
    ctx->pc = 0x24f2ecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x24f2f0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24f2f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24f2f4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F2F4u;
    {
        const bool branch_taken_0x24f2f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F2F4u;
        // 0x24f2f8: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f2f4) {
            ctx->pc = 0x24F304u;
            goto label_24f304;
        }
    }
    ctx->pc = 0x24F2FCu;
label_24f2fc:
    // 0x24f2fc: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x24f2fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24f300:
    // 0x24f300: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x24f300u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_24f304:
    // 0x24f304: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x24F304u;
    {
        const bool branch_taken_0x24f304 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F304u;
        // 0x24f308: 0xb22821  addu        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f304) {
            ctx->pc = 0x24F344u;
            goto label_24f344;
        }
    }
    ctx->pc = 0x24F30Cu;
    // 0x24f30c: 0x2954021  addu        $t0, $s4, $s5
    ctx->pc = 0x24f30cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x24f310: 0xad3021  addu        $a2, $a1, $t5
    ctx->pc = 0x24f310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x24f314: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24f314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f318: 0xc09444e  jal         func_251138
    ctx->pc = 0x24F318u;
    SET_GPR_U32(ctx, 31, 0x24F320u);
    ctx->pc = 0x24F31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F318u;
    // 0x24f31c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251138u, 0x24F318u, 0x24F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F320u;
label_24f320:
    // 0x24f320: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f320u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24f324:
    // 0x24f324: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f324u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f328: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24f328u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f32c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24f32cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f330: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24f330u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f334: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x24f334u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24f338: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24f338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24f33c: 0x3e00008  jr          $ra
    ctx->pc = 0x24F33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F33Cu;
        // 0x24f340: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F344u;
label_24f344:
    // 0x24f344: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24f344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f348: 0xc0934c2  jal         func_24D308
    ctx->pc = 0x24F348u;
    SET_GPR_U32(ctx, 31, 0x24F350u);
    ctx->pc = 0x24F34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F348u;
    // 0x24f34c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x24F348u, 0x24F350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F350u;
label_24f350:
    // 0x24f350: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24f350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f354: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24f354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f358: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24f358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f35c: 0xc0934d6  jal         func_24D358
    ctx->pc = 0x24F35Cu;
    SET_GPR_U32(ctx, 31, 0x24F364u);
    ctx->pc = 0x24F360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F35Cu;
    // 0x24f360: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D358u, 0x24F35Cu, 0x24F364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F364u;
label_24f364:
    // 0x24f364: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24f364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f368: 0x2954021  addu        $t0, $s4, $s5
    ctx->pc = 0x24f368u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x24f36c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24f36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f370: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24f370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f374: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24f374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f378: 0xc0943a2  jal         func_250E88
    ctx->pc = 0x24F378u;
    SET_GPR_U32(ctx, 31, 0x24F380u);
    ctx->pc = 0x24F37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F378u;
    // 0x24f37c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250E88u, 0x24F378u, 0x24F380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F380u;
label_24f380:
    // 0x24f380: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x24F380u;
    {
        const bool branch_taken_0x24f380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F380u;
        // 0x24f384: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f380) {
            ctx->pc = 0x24F324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f324;
        }
    }
    ctx->pc = 0x24F388u;
label_24f388:
    // 0x24f388: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24f388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24f38c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24f38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24f390: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24f390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24f394: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24f394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24f398: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24f398u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f39c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f3a0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x24f3a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f3a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f3a8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x24f3a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f3ac: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x24f3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x24f3b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24f3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24f3b4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24f3b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f3b8: 0x8cf10000  lw          $s1, 0x0($a3)
    ctx->pc = 0x24f3b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24f3bc: 0x8df0fff4  lw          $s0, -0xC($t7)
    ctx->pc = 0x24f3bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x24f3c0: 0x205782b  sltu        $t7, $s0, $a1
    ctx->pc = 0x24f3c0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24f3c4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F3C4u;
    {
        const bool branch_taken_0x24f3c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F3C4u;
        // 0x24f3c8: 0x8e35fff4  lw          $s5, -0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f3c4) {
            ctx->pc = 0x24F3D8u;
            goto label_24f3d8;
        }
    }
    ctx->pc = 0x24F3CCu;
    // 0x24f3cc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24f3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24f3d0: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x24F3D0u;
    SET_GPR_U32(ctx, 31, 0x24F3D8u);
    ctx->pc = 0x24F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F3D0u;
    // 0x24f3d4: 0x248437d0  addiu       $a0, $a0, 0x37D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x24F3D0u, 0x24F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F3D8u;
label_24f3d8:
    // 0x24f3d8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x24f3d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x24f3dc: 0x2126823  subu        $t5, $s0, $s2
    ctx->pc = 0x24f3dcu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x24f3e0: 0x8dcf7194  lw          $t7, 0x7194($t6)
    ctx->pc = 0x24f3e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 29076)));
    // 0x24f3e4: 0x1f57823  subu        $t7, $t7, $s5
    ctx->pc = 0x24f3e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x24f3e8: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x24f3e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x24f3ec: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F3ECu;
    {
        const bool branch_taken_0x24f3ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F3ECu;
        // 0x24f3f0: 0x2137823  subu        $t7, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f3ec) {
            ctx->pc = 0x24F404u;
            goto label_24f404;
        }
    }
    ctx->pc = 0x24F3F4u;
    // 0x24f3f4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24f3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24f3f8: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x24F3F8u;
    SET_GPR_U32(ctx, 31, 0x24F400u);
    ctx->pc = 0x24F3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F3F8u;
    // 0x24f3fc: 0x248437d0  addiu       $a0, $a0, 0x37D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x24F3F8u, 0x24F400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F400u;
label_24f400:
    // 0x24f400: 0x2137823  subu        $t7, $s0, $s3
    ctx->pc = 0x24f400u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_24f404:
    // 0x24f404: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x24f404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x24f408: 0x24f682b  sltu        $t5, $s2, $t7
    ctx->pc = 0x24f408u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24f40c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x24f40cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f410: 0x24d780b  movn        $t7, $s2, $t5
    ctx->pc = 0x24f410u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 18));
    // 0x24f414: 0x8caefffc  lw          $t6, -0x4($a1)
    ctx->pc = 0x24f414u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
    // 0x24f418: 0x1dc0000a  bgtz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x24F418u;
    {
        const bool branch_taken_0x24f418 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x24F41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F418u;
        // 0x24f41c: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f418) {
            ctx->pc = 0x24F444u;
            goto label_24f444;
        }
    }
    ctx->pc = 0x24F420u;
    // 0x24f420: 0x225782b  sltu        $t7, $s1, $a1
    ctx->pc = 0x24f420u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24f424: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24f424u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24f428: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x24F428u;
    {
        const bool branch_taken_0x24f428 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f428) {
            ctx->pc = 0x24F42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24F428u;
            // 0x24f42c: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24F448u;
            goto label_24f448;
        }
    }
    ctx->pc = 0x24F430u;
    // 0x24f430: 0xb07821  addu        $t7, $a1, $s0
    ctx->pc = 0x24f430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x24f434: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x24f434u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24f438: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x24f438u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x24f43c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F43Cu;
    {
        const bool branch_taken_0x24f43c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F43Cu;
        // 0x24f440: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f43c) {
            ctx->pc = 0x24F44Cu;
            goto label_24f44c;
        }
    }
    ctx->pc = 0x24F444u;
label_24f444:
    // 0x24f444: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x24f444u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24f448:
    // 0x24f448: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x24f448u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_24f44c:
    // 0x24f44c: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x24F44Cu;
    {
        const bool branch_taken_0x24f44c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F44Cu;
        // 0x24f450: 0xb32821  addu        $a1, $a1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f44c) {
            ctx->pc = 0x24F48Cu;
            goto label_24f48c;
        }
    }
    ctx->pc = 0x24F454u;
    // 0x24f454: 0x2354021  addu        $t0, $s1, $s5
    ctx->pc = 0x24f454u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x24f458: 0xad3021  addu        $a2, $a1, $t5
    ctx->pc = 0x24f458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x24f45c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24f45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f460: 0xc09444e  jal         func_251138
    ctx->pc = 0x24F460u;
    SET_GPR_U32(ctx, 31, 0x24F468u);
    ctx->pc = 0x24F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F460u;
    // 0x24f464: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251138u, 0x24F460u, 0x24F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F468u;
label_24f468:
    // 0x24f468: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f468u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24f46c:
    // 0x24f46c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f46cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f470: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24f470u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f474: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24f474u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f478: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24f478u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f47c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x24f47cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24f480: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24f480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24f484: 0x3e00008  jr          $ra
    ctx->pc = 0x24F484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F484u;
        // 0x24f488: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F48Cu;
label_24f48c:
    // 0x24f48c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24f48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f490: 0xc0934c2  jal         func_24D308
    ctx->pc = 0x24F490u;
    SET_GPR_U32(ctx, 31, 0x24F498u);
    ctx->pc = 0x24F494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F490u;
    // 0x24f494: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x24F490u, 0x24F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F498u;
label_24f498:
    // 0x24f498: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24f498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f49c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24f49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f4a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24f4a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f4a4: 0xc0934d6  jal         func_24D358
    ctx->pc = 0x24F4A4u;
    SET_GPR_U32(ctx, 31, 0x24F4ACu);
    ctx->pc = 0x24F4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F4A4u;
    // 0x24f4a8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D358u, 0x24F4A4u, 0x24F4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F4ACu;
label_24f4ac:
    // 0x24f4ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24f4acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f4b0: 0x2354021  addu        $t0, $s1, $s5
    ctx->pc = 0x24f4b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x24f4b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24f4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f4b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24f4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f4bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x24f4bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f4c0: 0xc0943a2  jal         func_250E88
    ctx->pc = 0x24F4C0u;
    SET_GPR_U32(ctx, 31, 0x24F4C8u);
    ctx->pc = 0x24F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F4C0u;
    // 0x24f4c4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250E88u, 0x24F4C0u, 0x24F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F4C8u;
label_24f4c8:
    // 0x24f4c8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x24F4C8u;
    {
        const bool branch_taken_0x24f4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F4C8u;
        // 0x24f4cc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f4c8) {
            ctx->pc = 0x24F46Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f46c;
        }
    }
    ctx->pc = 0x24F4D0u;
label_24f4d0:
    // 0x24f4d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24f4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24f4d4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24f4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24f4d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f4dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f4e0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x24f4e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f4e4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24f4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24f4e8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x24f4e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f4ec: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x24f4ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x24f4f0: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x24f4f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f4f4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x24f4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x24f4f8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x24f4f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f4fc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24f4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24f500: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24f500u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f504: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x24f504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x24f508: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x24f508u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24f50c: 0x8cf2fff4  lw          $s2, -0xC($a3)
    ctx->pc = 0x24f50cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967284)));
    // 0x24f510: 0x248782b  sltu        $t7, $s2, $t0
    ctx->pc = 0x24f510u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x24f514: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F514u;
    {
        const bool branch_taken_0x24f514 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F514u;
        // 0x24f518: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f514) {
            ctx->pc = 0x24F52Cu;
            goto label_24f52c;
        }
    }
    ctx->pc = 0x24F51Cu;
    // 0x24f51c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24f51cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24f520: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x24F520u;
    SET_GPR_U32(ctx, 31, 0x24F528u);
    ctx->pc = 0x24F524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F520u;
    // 0x24f524: 0x248437d0  addiu       $a0, $a0, 0x37D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x24F520u, 0x24F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F528u;
label_24f528:
    // 0x24f528: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x24f528u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_24f52c:
    // 0x24f52c: 0x2507823  subu        $t7, $s2, $s0
    ctx->pc = 0x24f52cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x24f530: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24f530u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f534: 0x22f702b  sltu        $t6, $s1, $t7
    ctx->pc = 0x24f534u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24f538: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24f538u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f53c: 0x1ee880a  movz        $s1, $t7, $t6
    ctx->pc = 0x24f53cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
    // 0x24f540: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x24f540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24f544: 0xf03821  addu        $a3, $a3, $s0
    ctx->pc = 0x24f544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x24f548: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24f548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f54c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x24f54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f550: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f550u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f554: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24f554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f558: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x24f558u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24f55c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x24f55cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f560: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24f560u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f564: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f564u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f568: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x24f568u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24f56c: 0x8093c90  j           func_24F240
    ctx->pc = 0x24F56Cu;
    ctx->pc = 0x24F570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F56Cu;
    // 0x24f570: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F240u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_24f240;
    ctx->pc = 0x24F574u;
    // 0x24f574: 0x0  nop
    ctx->pc = 0x24f574u;
    // NOP
label_24f578:
    // 0x24f578: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f57c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24f57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24f580: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f584: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f588: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24f588u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f58c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24f58cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24f590: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24f590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f594: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24f594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24f598: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24f598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f59c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24f59cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f5a0: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24F5A0u;
    SET_GPR_U32(ctx, 31, 0x24F5A8u);
    ctx->pc = 0x24F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F5A0u;
    // 0x24f5a4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24F5A0u, 0x24F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F5A8u;
label_24f5a8:
    // 0x24f5a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24f5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f5ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24f5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f5b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24f5b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f5b4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24f5b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f5b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24f5b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f5bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f5bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f5c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24f5c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f5c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24f5c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f5c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f5c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f5cc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x24f5ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f5d0: 0x8093c90  j           func_24F240
    ctx->pc = 0x24F5D0u;
    ctx->pc = 0x24F5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F5D0u;
    // 0x24f5d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F240u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_24f240;
    ctx->pc = 0x24F5D8u;
label_24f5d8:
    // 0x24f5d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24f5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24f5dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f5e0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f5e4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24f5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24f5e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24f5e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f5ec: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24f5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24f5f0: 0x88e00  sll         $s1, $t0, 24
    ctx->pc = 0x24f5f0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x24f5f4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x24f5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x24f5f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24f5f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f5fc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24f5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24f600: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24f600u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f604: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24f604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24f608: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x24f608u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f60c: 0xc0934c2  jal         func_24D308
    ctx->pc = 0x24F60Cu;
    SET_GPR_U32(ctx, 31, 0x24F614u);
    ctx->pc = 0x24F610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F60Cu;
    // 0x24f610: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x24F60Cu, 0x24F614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F614u;
label_24f614:
    // 0x24f614: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x24f614u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f618: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24f618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f61c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24f61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f620: 0xc0934d6  jal         func_24D358
    ctx->pc = 0x24F620u;
    SET_GPR_U32(ctx, 31, 0x24F628u);
    ctx->pc = 0x24F624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F620u;
    // 0x24f624: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D358u, 0x24F620u, 0x24F628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F628u;
label_24f628:
    // 0x24f628: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24f628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f62c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f62cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f630: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24f630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f634: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24f634u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f638: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x24f638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f63c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24f63cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f640: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x24f640u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f644: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24f644u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f648: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f648u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f64c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24f64cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f650: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x24f650u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24f654: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24f654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24f658: 0x8093dc6  j           func_24F718
    ctx->pc = 0x24F658u;
    ctx->pc = 0x24F65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F658u;
    // 0x24f65c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F718u;
    sub_0024F718_0x24f718(rdram, ctx, runtime); return;
    ctx->pc = 0x24F660u;
}
