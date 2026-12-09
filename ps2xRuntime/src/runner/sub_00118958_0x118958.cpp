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

// Function: sub_00118958
// Address: 0x118958 - 0x118a60
void sub_00118958_0x118958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118958_0x118958");
#endif

    switch (ctx->pc) {
        case 0x118988u: goto label_118988;
        case 0x1189ccu: goto label_1189cc;
        case 0x118a50u: goto label_118a50;
        case 0x118a58u: goto label_118a58;
        default: break;
    }

    ctx->pc = 0x118958u;

    // 0x118958: 0x4a20001  bltzl       $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x118958u;
    {
        const bool branch_taken_0x118958 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x118958) {
            ctx->pc = 0x11895Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118958u;
            // 0x11895c: 0x8c850064  lw          $a1, 0x64($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118960u;
            goto label_118960;
        }
    }
    ctx->pc = 0x118960u;
label_118960:
    // 0x118960: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x118960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x118964: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x118964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118968: 0x1e42021  addu        $a0, $t7, $a0
    ctx->pc = 0x118968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x11896c: 0x8c8c0338  lw          $t4, 0x338($a0)
    ctx->pc = 0x11896cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 824)));
    // 0x118970: 0x318f0010  andi        $t7, $t4, 0x10
    ctx->pc = 0x118970u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16);
    // 0x118974: 0x11e00038  beqz        $t7, . + 4 + (0x38 << 2)
    ctx->pc = 0x118974u;
    {
        const bool branch_taken_0x118974 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x118978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118974u;
        // 0x118978: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118974) {
            ctx->pc = 0x118A58u;
            goto label_118a58;
        }
    }
    ctx->pc = 0x11897Cu;
    // 0x11897c: 0x248b03a0  addiu       $t3, $a0, 0x3A0
    ctx->pc = 0x11897cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 928));
    // 0x118980: 0x856f0002  lh          $t7, 0x2($t3)
    ctx->pc = 0x118980u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x118984: 0x25e20064  addiu       $v0, $t7, 0x64
    ctx->pc = 0x118984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 100));
label_118988:
    // 0x118988: 0x318f0020  andi        $t7, $t4, 0x20
    ctx->pc = 0x118988u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32);
    // 0x11898c: 0x244e001e  addiu       $t6, $v0, 0x1E
    ctx->pc = 0x11898cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x118990: 0x318d2000  andi        $t5, $t4, 0x2000
    ctx->pc = 0x118990u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)8192);
    // 0x118994: 0x11a00003  beqz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x118994u;
    {
        const bool branch_taken_0x118994 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x118998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118994u;
        // 0x118998: 0x1cf100b  movn        $v0, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118994) {
            ctx->pc = 0x1189A4u;
            goto label_1189a4;
        }
    }
    ctx->pc = 0x11899Cu;
    // 0x11899c: 0x856f0002  lh          $t7, 0x2($t3)
    ctx->pc = 0x11899cu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x1189a0: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1189a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_1189a4:
    // 0x1189a4: 0x318f0100  andi        $t7, $t4, 0x100
    ctx->pc = 0x1189a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)256);
    // 0x1189a8: 0x244e0050  addiu       $t6, $v0, 0x50
    ctx->pc = 0x1189a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1189ac: 0x318d0400  andi        $t5, $t4, 0x400
    ctx->pc = 0x1189acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1024);
    // 0x1189b0: 0x11a00027  beqz        $t5, . + 4 + (0x27 << 2)
    ctx->pc = 0x1189B0u;
    {
        const bool branch_taken_0x1189b0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1189B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189B0u;
        // 0x1189b4: 0x1cf100b  movn        $v0, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189b0) {
            ctx->pc = 0x118A50u;
            goto label_118a50;
        }
    }
    ctx->pc = 0x1189B8u;
    // 0x1189b8: 0x248403b0  addiu       $a0, $a0, 0x3B0
    ctx->pc = 0x1189b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 944));
    // 0x1189bc: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x1189bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1189c0: 0x848f0004  lh          $t7, 0x4($a0)
    ctx->pc = 0x1189c0u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1189c4: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1189c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1189c8: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1189c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_1189cc:
    // 0x1189cc: 0x318f0800  andi        $t7, $t4, 0x800
    ctx->pc = 0x1189ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)2048);
    // 0x1189d0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1189D0u;
    {
        const bool branch_taken_0x1189d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1189D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189D0u;
        // 0x1189d4: 0x318f1000  andi        $t7, $t4, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189d0) {
            ctx->pc = 0x1189ECu;
            goto label_1189ec;
        }
    }
    ctx->pc = 0x1189D8u;
    // 0x1189d8: 0x848e0004  lh          $t6, 0x4($a0)
    ctx->pc = 0x1189d8u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1189dc: 0xe7900  sll         $t7, $t6, 4
    ctx->pc = 0x1189dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x1189e0: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1189e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1189e4: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1189e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1189e8: 0x318f1000  andi        $t7, $t4, 0x1000
    ctx->pc = 0x1189e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)4096);
label_1189ec:
    // 0x1189ec: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1189ECu;
    {
        const bool branch_taken_0x1189ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1189F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189ECu;
        // 0x1189f0: 0x848c0002  lh          $t4, 0x2($a0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189ec) {
            ctx->pc = 0x118A04u;
            goto label_118a04;
        }
    }
    ctx->pc = 0x1189F4u;
    // 0x1189f4: 0x848f0004  lh          $t7, 0x4($a0)
    ctx->pc = 0x1189f4u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1189f8: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x1189f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1189fc: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1189fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118a00: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x118a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_118a04:
    // 0x118a04: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x118a04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x118a08: 0x856d0004  lh          $t5, 0x4($t3)
    ctx->pc = 0x118a08u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x118a0c: 0x25ef6370  addiu       $t7, $t7, 0x6370
    ctx->pc = 0x118a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25456));
    // 0x118a10: 0x398e0001  xori        $t6, $t4, 0x1
    ctx->pc = 0x118a10u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)1);
    // 0x118a14: 0x244b0014  addiu       $t3, $v0, 0x14
    ctx->pc = 0x118a14u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x118a18: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x118a18u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x118a1c: 0x16e100a  movz        $v0, $t3, $t6
    ctx->pc = 0x118a1cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 11));
    // 0x118a20: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x118a20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x118a24: 0x398c0002  xori        $t4, $t4, 0x2
    ctx->pc = 0x118a24u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)2);
    // 0x118a28: 0x8dab0000  lw          $t3, 0x0($t5)
    ctx->pc = 0x118a28u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x118a2c: 0x244e001e  addiu       $t6, $v0, 0x1E
    ctx->pc = 0x118a2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x118a30: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x118a30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x118a34: 0x1cc100a  movz        $v0, $t6, $t4
    ctx->pc = 0x118a34u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
    // 0x118a38: 0x4b1018  mult        $v0, $v0, $t3
    ctx->pc = 0x118a38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x118a3c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x118A3Cu;
    {
        const bool branch_taken_0x118a3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x118a3c) {
            ctx->pc = 0x118A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118A3Cu;
            // 0x118a40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x118A44u;
            goto label_118a44;
        }
    }
    ctx->pc = 0x118A44u;
label_118a44:
    // 0x118a44: 0x4f001a  div         $zero, $v0, $t7
    ctx->pc = 0x118a44u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x118a48: 0x3e00008  jr          $ra
    ctx->pc = 0x118A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A48u;
        // 0x118a4c: 0x1012  mflo        $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->lo);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118A50u;
label_118a50:
    // 0x118a50: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x118A50u;
    {
        const bool branch_taken_0x118a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A50u;
        // 0x118a54: 0x248403b0  addiu       $a0, $a0, 0x3B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a50) {
            ctx->pc = 0x1189CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1189cc;
        }
    }
    ctx->pc = 0x118A58u;
label_118a58:
    // 0x118a58: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x118A58u;
    {
        const bool branch_taken_0x118a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A58u;
        // 0x118a5c: 0x248b03a0  addiu       $t3, $a0, 0x3A0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a58) {
            ctx->pc = 0x118988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118988;
        }
    }
    ctx->pc = 0x118A60u;
}
