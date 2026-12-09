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

// Function: sub_00118678
// Address: 0x118678 - 0x118728
void sub_00118678_0x118678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118678_0x118678");
#endif

    ctx->pc = 0x118678u;

    // 0x118678: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x118678u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11867c: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x11867cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x118680: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x118680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x118684: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x118684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    // 0x118688: 0x8caf0178  lw          $t7, 0x178($a1)
    ctx->pc = 0x118688u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 376)));
    // 0x11868c: 0xf5080  sll         $t2, $t7, 2
    ctx->pc = 0x11868cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x118690: 0x25effff8  addiu       $t7, $t7, -0x8
    ctx->pc = 0x118690u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967288));
    // 0x118694: 0x2def0004  sltiu       $t7, $t7, 0x4
    ctx->pc = 0x118694u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x118698: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x118698u;
    {
        const bool branch_taken_0x118698 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118698u;
        // 0x11869c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118698) {
            ctx->pc = 0x118720u;
            goto label_118720;
        }
    }
    ctx->pc = 0x1186A0u;
    // 0x1186a0: 0x8caf0234  lw          $t7, 0x234($a1)
    ctx->pc = 0x1186a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 564)));
    // 0x1186a4: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x1186a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1186a8: 0x8cad004c  lw          $t5, 0x4C($a1)
    ctx->pc = 0x1186a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x1186ac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1186acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1186b0: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1186b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1186b4: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1186B4u;
    {
        const bool branch_taken_0x1186b4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1186b4) {
            ctx->pc = 0x1186B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1186B4u;
            // 0x1186b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1186BCu;
            goto label_1186bc;
        }
    }
    ctx->pc = 0x1186BCu;
label_1186bc:
    // 0x1186bc: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x1186bcu;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1186c0: 0x7012  mflo        $t6
    ctx->pc = 0x1186c0u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x1186c4: 0x29cf0050  slti        $t7, $t6, 0x50
    ctx->pc = 0x1186c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1186c8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1186C8u;
    {
        const bool branch_taken_0x1186c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1186CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1186C8u;
        // 0x1186cc: 0x29cd0032  slti        $t5, $t6, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1186c8) {
            ctx->pc = 0x1186E8u;
            goto label_1186e8;
        }
    }
    ctx->pc = 0x1186D0u;
    // 0x1186d0: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1186D0u;
    {
        const bool branch_taken_0x1186d0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1186D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1186D0u;
        // 0x1186d4: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1186d0) {
            ctx->pc = 0x1186E8u;
            goto label_1186e8;
        }
    }
    ctx->pc = 0x1186D8u;
    // 0x1186d8: 0x29ce0014  slti        $t6, $t6, 0x14
    ctx->pc = 0x1186d8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1186dc: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x1186dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1186e0: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1186e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1186e4: 0x1ee580b  movn        $t3, $t7, $t6
    ctx->pc = 0x1186e4u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 15));
label_1186e8:
    // 0x1186e8: 0x14b7821  addu        $t7, $t2, $t3
    ctx->pc = 0x1186e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x1186ec: 0x8cad0278  lw          $t5, 0x278($a1)
    ctx->pc = 0x1186ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1186f0: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x1186f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x1186f4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1186f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1186f8: 0x25ce62f0  addiu       $t6, $t6, 0x62F0
    ctx->pc = 0x1186f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 25328));
    // 0x1186fc: 0x31ad4000  andi        $t5, $t5, 0x4000
    ctx->pc = 0x1186fcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x118700: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x118700u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x118704: 0x11a00006  beqz        $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x118704u;
    {
        const bool branch_taken_0x118704 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x118708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118704u;
        // 0x118708: 0x8de2ff80  lw          $v0, -0x80($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118704) {
            ctx->pc = 0x118720u;
            goto label_118720;
        }
    }
    ctx->pc = 0x11870Cu;
    // 0x11870c: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x11870cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x118710: 0xb7080  sll         $t6, $t3, 2
    ctx->pc = 0x118710u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x118714: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x118714u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x118718: 0x8dcd15d0  lw          $t5, 0x15D0($t6)
    ctx->pc = 0x118718u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 5584)));
    // 0x11871c: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x11871cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
label_118720:
    // 0x118720: 0x3e00008  jr          $ra
    ctx->pc = 0x118720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118728u;
}
