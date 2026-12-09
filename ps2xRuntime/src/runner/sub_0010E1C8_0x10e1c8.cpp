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

// Function: sub_0010E1C8
// Address: 0x10e1c8 - 0x10e3a0
void sub_0010E1C8_0x10e1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E1C8_0x10e1c8");
#endif

    switch (ctx->pc) {
        case 0x10e230u: goto label_10e230;
        case 0x10e250u: goto label_10e250;
        case 0x10e25cu: goto label_10e25c;
        case 0x10e27cu: goto label_10e27c;
        case 0x10e29cu: goto label_10e29c;
        case 0x10e2bcu: goto label_10e2bc;
        case 0x10e2dcu: goto label_10e2dc;
        case 0x10e2fcu: goto label_10e2fc;
        case 0x10e31cu: goto label_10e31c;
        case 0x10e33cu: goto label_10e33c;
        default: break;
    }

    ctx->pc = 0x10e1c8u;

    // 0x10e1c8: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10e1c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e1cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10e1ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10e1d0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x10e1d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10e1d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10e1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10e1d8: 0x340e8004  ori         $t6, $zero, 0x8004
    ctx->pc = 0x10e1d8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e1dc: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x10e1dcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e1e0: 0x1e46821  addu        $t5, $t7, $a0
    ctx->pc = 0x10e1e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x10e1e4: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x10e1e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x10e1e8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x10e1e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x10e1ec: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x10E1ECu;
    {
        const bool branch_taken_0x10e1ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E1ECu;
        // 0x10e1f0: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e1ec) {
            ctx->pc = 0x10E250u;
            goto label_10e250;
        }
    }
    ctx->pc = 0x10E1F4u;
    // 0x10e1f4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x10e1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x10e1f8: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x10E1F8u;
    {
        const bool branch_taken_0x10e1f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E1F8u;
        // 0x10e1fc: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e1f8) {
            ctx->pc = 0x10E250u;
            goto label_10e250;
        }
    }
    ctx->pc = 0x10E200u;
    // 0x10e200: 0x340f8008  ori         $t7, $zero, 0x8008
    ctx->pc = 0x10e200u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x10e204: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x10e204u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x10e208: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x10e208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10e20c: 0x2dee000a  sltiu       $t6, $t7, 0xA
    ctx->pc = 0x10e20cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x10e210: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x10E210u;
    {
        const bool branch_taken_0x10e210 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E210u;
        // 0x10e214: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e210) {
            ctx->pc = 0x10E250u;
            goto label_10e250;
        }
    }
    ctx->pc = 0x10E218u;
    // 0x10e218: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10e218u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10e21c: 0x25ce50e0  addiu       $t6, $t6, 0x50E0
    ctx->pc = 0x10e21cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20704));
    // 0x10e220: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10e220u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10e224: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10e224u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10e228: 0x1a00008  jr          $t5
    ctx->pc = 0x10E228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10E230u: goto label_10e230;
            case 0x10E250u: goto label_10e250;
            case 0x10E25Cu: goto label_10e25c;
            case 0x10E27Cu: goto label_10e27c;
            case 0x10E29Cu: goto label_10e29c;
            case 0x10E2BCu: goto label_10e2bc;
            case 0x10E2DCu: goto label_10e2dc;
            case 0x10E2FCu: goto label_10e2fc;
            case 0x10E31Cu: goto label_10e31c;
            case 0x10E33Cu: goto label_10e33c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E228u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10E230u;
label_10e230:
    // 0x10e230: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10e230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10e234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e238: 0x1652818  mult        $a1, $t3, $a1
    ctx->pc = 0x10e238u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10e23c: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10e23cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e240: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x10e240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x10e244: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x10e244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x10e248: 0x8043a32  j           func_10E8C8
    ctx->pc = 0x10E248u;
    ctx->pc = 0x10E24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E248u;
    // 0x10e24c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E8C8u;
    sub_0010E8C8_0x10e8c8(rdram, ctx, runtime); return;
    ctx->pc = 0x10E250u;
label_10e250:
    // 0x10e250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10e250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e254: 0x3e00008  jr          $ra
    ctx->pc = 0x10E254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E254u;
        // 0x10e258: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E25Cu;
label_10e25c:
    // 0x10e25c: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10e25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10e260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e264: 0x1652818  mult        $a1, $t3, $a1
    ctx->pc = 0x10e264u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10e268: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10e268u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e26c: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x10e26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x10e270: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x10e270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x10e274: 0x8043aa2  j           func_10EA88
    ctx->pc = 0x10E274u;
    ctx->pc = 0x10E278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E274u;
    // 0x10e278: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EA88u;
    sub_0010EA88_0x10ea88(rdram, ctx, runtime); return;
    ctx->pc = 0x10E27Cu;
label_10e27c:
    // 0x10e27c: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10e27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10e280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e284: 0x1652818  mult        $a1, $t3, $a1
    ctx->pc = 0x10e284u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10e288: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10e288u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e28c: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x10e28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x10e290: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x10e290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x10e294: 0x8043afc  j           func_10EBF0
    ctx->pc = 0x10E294u;
    ctx->pc = 0x10E298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E294u;
    // 0x10e298: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EBF0u;
    sub_0010EBF0_0x10ebf0(rdram, ctx, runtime); return;
    ctx->pc = 0x10E29Cu;
label_10e29c:
    // 0x10e29c: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10e29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10e2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e2a4: 0x1652818  mult        $a1, $t3, $a1
    ctx->pc = 0x10e2a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10e2a8: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10e2a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e2ac: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x10e2acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x10e2b0: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x10e2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x10e2b4: 0x8043b64  j           func_10ED90
    ctx->pc = 0x10E2B4u;
    ctx->pc = 0x10E2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E2B4u;
    // 0x10e2b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ED90u;
    sub_0010ED90_0x10ed90(rdram, ctx, runtime); return;
    ctx->pc = 0x10E2BCu;
label_10e2bc:
    // 0x10e2bc: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10e2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e2c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10e2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e2c4: 0x1652818  mult        $a1, $t3, $a1
    ctx->pc = 0x10e2c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10e2c8: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10e2c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e2cc: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x10e2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x10e2d0: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x10e2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x10e2d4: 0x8043c62  j           func_10F188
    ctx->pc = 0x10E2D4u;
    ctx->pc = 0x10E2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E2D4u;
    // 0x10e2d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F188u;
    sub_0010F188_0x10f188(rdram, ctx, runtime); return;
    ctx->pc = 0x10E2DCu;
label_10e2dc:
    // 0x10e2dc: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10e2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e2e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10e2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e2e4: 0x1652818  mult        $a1, $t3, $a1
    ctx->pc = 0x10e2e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10e2e8: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10e2e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e2ec: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x10e2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x10e2f0: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x10e2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x10e2f4: 0x8043ce0  j           func_10F380
    ctx->pc = 0x10E2F4u;
    ctx->pc = 0x10E2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E2F4u;
    // 0x10e2f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F380u;
    sub_0010F380_0x10f380(rdram, ctx, runtime); return;
    ctx->pc = 0x10E2FCu;
label_10e2fc:
    // 0x10e2fc: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10e2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10e300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e304: 0x1652818  mult        $a1, $t3, $a1
    ctx->pc = 0x10e304u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10e308: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10e308u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e30c: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x10e30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x10e310: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x10e310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x10e314: 0x8043ca2  j           func_10F288
    ctx->pc = 0x10E314u;
    ctx->pc = 0x10E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E314u;
    // 0x10e318: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F288u;
    sub_0010F288_0x10f288(rdram, ctx, runtime); return;
    ctx->pc = 0x10E31Cu;
label_10e31c:
    // 0x10e31c: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10e31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10e320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e324: 0x1652818  mult        $a1, $t3, $a1
    ctx->pc = 0x10e324u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10e328: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10e328u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e32c: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x10e32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x10e330: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x10e330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x10e334: 0x8043bbe  j           func_10EEF8
    ctx->pc = 0x10E334u;
    ctx->pc = 0x10E338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E334u;
    // 0x10e338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EEF8u;
    sub_0010EEF8_0x10eef8(rdram, ctx, runtime); return;
    ctx->pc = 0x10E33Cu;
label_10e33c:
    // 0x10e33c: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10e33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10e340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e344: 0x1652818  mult        $a1, $t3, $a1
    ctx->pc = 0x10e344u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10e348: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10e348u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10e34c: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x10e34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x10e350: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x10e350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x10e354: 0x8043c22  j           func_10F088
    ctx->pc = 0x10E354u;
    ctx->pc = 0x10E358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E354u;
    // 0x10e358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F088u;
    sub_0010F088_0x10f088(rdram, ctx, runtime); return;
    ctx->pc = 0x10E35Cu;
    // 0x10e35c: 0x0  nop
    ctx->pc = 0x10e35cu;
    // NOP
    // 0x10e360: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10e360u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e364: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x10e364u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10e368: 0x340f8008  ori         $t7, $zero, 0x8008
    ctx->pc = 0x10e368u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x10e36c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x10e36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x10e370: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x10e370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x10e374: 0x3e00008  jr          $ra
    ctx->pc = 0x10E374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E374u;
        // 0x10e378: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E37Cu;
    // 0x10e37c: 0x0  nop
    ctx->pc = 0x10e37cu;
    // NOP
    // 0x10e380: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10e380u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10e384: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x10e384u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10e388: 0x340f800c  ori         $t7, $zero, 0x800C
    ctx->pc = 0x10e388u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32780);
    // 0x10e38c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x10e38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x10e390: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x10e390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x10e394: 0x3e00008  jr          $ra
    ctx->pc = 0x10E394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E394u;
        // 0x10e398: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E39Cu;
    // 0x10e39c: 0x0  nop
    ctx->pc = 0x10e39cu;
    // NOP
    ctx->pc = 0x10e3a0u;
}
