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

// Function: sub_001168B8
// Address: 0x1168b8 - 0x116a18
void sub_001168B8_0x1168b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001168B8_0x1168b8");
#endif

    switch (ctx->pc) {
        case 0x1168e0u: goto label_1168e0;
        case 0x116900u: goto label_116900;
        case 0x11690cu: goto label_11690c;
        case 0x11692cu: goto label_11692c;
        case 0x1169bcu: goto label_1169bc;
        case 0x116a0cu: goto label_116a0c;
        default: break;
    }

    ctx->pc = 0x1168b8u;

    // 0x1168b8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1168b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1168bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1168bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1168c0: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1168c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1168c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1168c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1168c8: 0x857821  addu        $t7, $a0, $a1
    ctx->pc = 0x1168c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1168cc: 0x14c0000f  bnez        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x1168CCu;
    {
        const bool branch_taken_0x1168cc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1168D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1168CCu;
        // 0x1168d0: 0x25e800c0  addiu       $t0, $t7, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1168cc) {
            ctx->pc = 0x11690Cu;
            goto label_11690c;
        }
    }
    ctx->pc = 0x1168D4u;
    // 0x1168d4: 0x25ed0124  addiu       $t5, $t7, 0x124
    ctx->pc = 0x1168d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 292));
    // 0x1168d8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1168d8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1168dc: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1168dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_1168e0:
    // 0x1168e0: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x1168e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1168e4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1168e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1168e8: 0x25ad0010  addiu       $t5, $t5, 0x10
    ctx->pc = 0x1168e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x1168ec: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1168ECu;
    {
        const bool branch_taken_0x1168ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1168F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1168ECu;
        // 0x1168f0: 0x298e0003  slti        $t6, $t4, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1168ec) {
            ctx->pc = 0x116900u;
            goto label_116900;
        }
    }
    ctx->pc = 0x1168F4u;
    // 0x1168f4: 0x55c0fffa  bnel        $t6, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1168F4u;
    {
        const bool branch_taken_0x1168f4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1168f4) {
            ctx->pc = 0x1168F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1168F4u;
            // 0x1168f8: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1168E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1168e0;
        }
    }
    ctx->pc = 0x1168FCu;
    // 0x1168fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1168fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_116900:
    // 0x116900: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116900u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x116904: 0x3e00008  jr          $ra
    ctx->pc = 0x116904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116904u;
        // 0x116908: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11690Cu;
label_11690c:
    // 0x11690c: 0x8c89000c  lw          $t1, 0xC($a0)
    ctx->pc = 0x11690cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x116910: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x116910u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116914: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x116914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x116918: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x116918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x11691c: 0x2418ffff  addiu       $t8, $zero, -0x1
    ctx->pc = 0x11691cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116920: 0x24100130  addiu       $s0, $zero, 0x130
    ctx->pc = 0x116920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    // 0x116924: 0x2419001c  addiu       $t9, $zero, 0x1C
    ctx->pc = 0x116924u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x116928: 0x250d0064  addiu       $t5, $t0, 0x64
    ctx->pc = 0x116928u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 100));
label_11692c:
    // 0x11692c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x11692cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x116930: 0x1e77818  mult        $t7, $t7, $a3
    ctx->pc = 0x116930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116934: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x116934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x116938: 0x8def0068  lw          $t7, 0x68($t7)
    ctx->pc = 0x116938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
    // 0x11693c: 0x11e6fff0  beq         $t7, $a2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x11693Cu;
    {
        const bool branch_taken_0x11693c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        ctx->pc = 0x116940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11693Cu;
        // 0x116940: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11693c) {
            ctx->pc = 0x116900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116900;
        }
    }
    ctx->pc = 0x116944u;
    // 0x116944: 0x55e5002c  bnel        $t7, $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x116944u;
    {
        const bool branch_taken_0x116944 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x116944) {
            ctx->pc = 0x116948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116944u;
            // 0x116948: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1169F8u;
            goto label_1169f8;
        }
    }
    ctx->pc = 0x11694Cu;
    // 0x11694c: 0x850b02f0  lh          $t3, 0x2F0($t0)
    ctx->pc = 0x11694cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 752)));
    // 0x116950: 0x51780029  beql        $t3, $t8, . + 4 + (0x29 << 2)
    ctx->pc = 0x116950u;
    {
        const bool branch_taken_0x116950 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 24));
        if (branch_taken_0x116950) {
            ctx->pc = 0x116954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116950u;
            // 0x116954: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1169F8u;
            goto label_1169f8;
        }
    }
    ctx->pc = 0x116958u;
    // 0x116958: 0x8c8a0004  lw          $t2, 0x4($a0)
    ctx->pc = 0x116958u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11695c: 0x8d4e0004  lw          $t6, 0x4($t2)
    ctx->pc = 0x11695cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x116960: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x116960u;
    {
        const bool branch_taken_0x116960 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x116960) {
            ctx->pc = 0x116964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116960u;
            // 0x116964: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116984u;
            goto label_116984;
        }
    }
    ctx->pc = 0x116968u;
    // 0x116968: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x116968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11696c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11696cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x116970: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x116970u;
    {
        const bool branch_taken_0x116970 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x116970) {
            ctx->pc = 0x116974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116970u;
            // 0x116974: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116984u;
            goto label_116984;
        }
    }
    ctx->pc = 0x116978u;
    // 0x116978: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x116978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x11697c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x11697cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x116980: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x116980u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_116984:
    // 0x116984: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x116984u;
    {
        const bool branch_taken_0x116984 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x116988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116984u;
        // 0x116988: 0xb7940  sll         $t7, $t3, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116984) {
            ctx->pc = 0x116994u;
            goto label_116994;
        }
    }
    ctx->pc = 0x11698Cu;
    // 0x11698c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11698cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x116990: 0x25e30004  addiu       $v1, $t7, 0x4
    ctx->pc = 0x116990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_116994:
    // 0x116994: 0x8d4e0004  lw          $t6, 0x4($t2)
    ctx->pc = 0x116994u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x116998: 0x11c0001c  beqz        $t6, . + 4 + (0x1C << 2)
    ctx->pc = 0x116998u;
    {
        const bool branch_taken_0x116998 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116998u;
        // 0x11699c: 0x8c6b0008  lw          $t3, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116998) {
            ctx->pc = 0x116A0Cu;
            goto label_116a0c;
        }
    }
    ctx->pc = 0x1169A0u;
    // 0x1169a0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1169a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1169a4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1169a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1169a8: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1169A8u;
    {
        const bool branch_taken_0x1169a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1169a8) {
            ctx->pc = 0x1169ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1169A8u;
            // 0x1169ac: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1169BCu;
            goto label_1169bc;
        }
    }
    ctx->pc = 0x1169B0u;
    // 0x1169b0: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1169b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1169b4: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x1169b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x1169b8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1169b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1169bc:
    // 0x1169bc: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1169BCu;
    {
        const bool branch_taken_0x1169bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1169C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1169BCu;
        // 0x1169c0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1169bc) {
            ctx->pc = 0x1169D0u;
            goto label_1169d0;
        }
    }
    ctx->pc = 0x1169C4u;
    // 0x1169c4: 0x1707818  mult        $t7, $t3, $s0
    ctx->pc = 0x1169c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1169c8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1169c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1169cc: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1169ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1169d0:
    // 0x1169d0: 0x8c6e000c  lw          $t6, 0xC($v1)
    ctx->pc = 0x1169d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1169d4: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x1169d4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x1169d8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1169d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1169dc: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x1169dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x1169e0: 0x1f97818  mult        $t7, $t7, $t9
    ctx->pc = 0x1169e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1169e4: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x1169e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x1169e8: 0x8dee0068  lw          $t6, 0x68($t7)
    ctx->pc = 0x1169e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
    // 0x1169ec: 0x11c6ffc4  beq         $t6, $a2, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1169ECu;
    {
        const bool branch_taken_0x1169ec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 6));
        ctx->pc = 0x1169F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1169ECu;
        // 0x1169f0: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1169ec) {
            ctx->pc = 0x116900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116900;
        }
    }
    ctx->pc = 0x1169F4u;
    // 0x1169f4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1169f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_1169f8:
    // 0x1169f8: 0x298f0003  slti        $t7, $t4, 0x3
    ctx->pc = 0x1169f8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1169fc: 0x15e0ffcb  bnez        $t7, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1169FCu;
    {
        const bool branch_taken_0x1169fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x116A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1169FCu;
        // 0x116a00: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1169fc) {
            ctx->pc = 0x11692Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11692c;
        }
    }
    ctx->pc = 0x116A04u;
    // 0x116a04: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x116A04u;
    {
        const bool branch_taken_0x116a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A04u;
        // 0x116a08: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a04) {
            ctx->pc = 0x116900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116900;
        }
    }
    ctx->pc = 0x116A0Cu;
label_116a0c:
    // 0x116a0c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x116A0Cu;
    {
        const bool branch_taken_0x116a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116A0Cu;
        // 0x116a10: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116a0c) {
            ctx->pc = 0x1169BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1169bc;
        }
    }
    ctx->pc = 0x116A14u;
    // 0x116a14: 0x0  nop
    ctx->pc = 0x116a14u;
    // NOP
    ctx->pc = 0x116a18u;
}
