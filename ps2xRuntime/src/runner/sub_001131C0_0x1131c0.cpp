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

// Function: sub_001131C0
// Address: 0x1131c0 - 0x1133e8
void sub_001131C0_0x1131c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001131C0_0x1131c0");
#endif

    switch (ctx->pc) {
        case 0x1131f0u: goto label_1131f0;
        case 0x1132c4u: goto label_1132c4;
        case 0x113304u: goto label_113304;
        case 0x1133b0u: goto label_1133b0;
        default: break;
    }

    ctx->pc = 0x1131c0u;

    // 0x1131c0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1131c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1131c4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1131c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1131c8: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1131c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1131cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1131ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1131d0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x1131d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1131d4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1131d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1131d8: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1131d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1131dc: 0xaca0057c  sw          $zero, 0x57C($a1)
    ctx->pc = 0x1131dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1404), GPR_U32(ctx, 0));
    // 0x1131e0: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x1131e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    // 0x1131e4: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1131e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1131e8: 0x8ca30050  lw          $v1, 0x50($a1)
    ctx->pc = 0x1131e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x1131ec: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1131ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1131f0:
    // 0x1131f0: 0x66001a  div         $zero, $v1, $a2
    ctx->pc = 0x1131f0u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1131f4: 0x85880  sll         $t3, $t0, 2
    ctx->pc = 0x1131f4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1131f8: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1131F8u;
    {
        const bool branch_taken_0x1131f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1131f8) {
            ctx->pc = 0x1131FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1131F8u;
            // 0x1131fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x113200u;
            goto label_113200;
        }
    }
    ctx->pc = 0x113200u;
label_113200:
    // 0x113200: 0x8cee005c  lw          $t6, 0x5C($a3)
    ctx->pc = 0x113200u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 92)));
    // 0x113204: 0x17d5021  addu        $t2, $t3, $sp
    ctx->pc = 0x113204u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 29)));
    // 0x113208: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x113208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x11320c: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x11320cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x113210: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x113210u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x113214: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x113214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x113218: 0x29090003  slti        $t1, $t0, 0x3
    ctx->pc = 0x113218u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x11321c: 0x6812  mflo        $t5
    ctx->pc = 0x11321cu;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x113220: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x113220u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x113224: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x113224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x113228: 0x25ec0003  addiu       $t4, $t7, 0x3
    ctx->pc = 0x113228u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x11322c: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x11322cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x113230: 0x18e780b  movn        $t7, $t4, $t6
    ctx->pc = 0x113230u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 12));
    // 0x113234: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x113234u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x113238: 0xad4f0000  sw          $t7, 0x0($t2)
    ctx->pc = 0x113238u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 15));
    // 0x11323c: 0x8d6f0158  lw          $t7, 0x158($t3)
    ctx->pc = 0x11323cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 344)));
    // 0x113240: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x113240u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x113244: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x113244u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x113248: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x113248u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11324c: 0x1ae6818  mult        $t5, $t5, $t6
    ctx->pc = 0x11324cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x113250: 0x25ac0003  addiu       $t4, $t5, 0x3
    ctx->pc = 0x113250u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 3));
    // 0x113254: 0x29af0000  slti        $t7, $t5, 0x0
    ctx->pc = 0x113254u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x113258: 0x18f680b  movn        $t5, $t4, $t7
    ctx->pc = 0x113258u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 12));
    // 0x11325c: 0xd6883  sra         $t5, $t5, 2
    ctx->pc = 0x11325cu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 2));
    // 0x113260: 0x1520ffe3  bnez        $t1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x113260u;
    {
        const bool branch_taken_0x113260 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x113264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113260u;
        // 0x113264: 0xad4d0010  sw          $t5, 0x10($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113260) {
            ctx->pc = 0x1131F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1131f0;
        }
    }
    ctx->pc = 0x113268u;
    // 0x113268: 0x24af0158  addiu       $t7, $a1, 0x158
    ctx->pc = 0x113268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 344));
    // 0x11326c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11326Cu;
    {
        const bool branch_taken_0x11326c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11326Cu;
        // 0x113270: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11326c) {
            ctx->pc = 0x113284u;
            goto label_113284;
        }
    }
    ctx->pc = 0x113274u;
    // 0x113274: 0x8caf04bc  lw          $t7, 0x4BC($a1)
    ctx->pc = 0x113274u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1212)));
    // 0x113278: 0xacae04b8  sw          $t6, 0x4B8($a1)
    ctx->pc = 0x113278u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1208), GPR_U32(ctx, 14));
    // 0x11327c: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x11327cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x113280: 0xacaf04bc  sw          $t7, 0x4BC($a1)
    ctx->pc = 0x113280u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1212), GPR_U32(ctx, 15));
label_113284:
    // 0x113284: 0x8caf0164  lw          $t7, 0x164($a1)
    ctx->pc = 0x113284u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 356)));
    // 0x113288: 0x5de00005  bgtzl       $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x113288u;
    {
        const bool branch_taken_0x113288 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x113288) {
            ctx->pc = 0x11328Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113288u;
            // 0x11328c: 0x8caf04bc  lw          $t7, 0x4BC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1132A0u;
            goto label_1132a0;
        }
    }
    ctx->pc = 0x113290u;
    // 0x113290: 0x8caf0168  lw          $t7, 0x168($a1)
    ctx->pc = 0x113290u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 360)));
    // 0x113294: 0x19e00007  blez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x113294u;
    {
        const bool branch_taken_0x113294 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x113298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113294u;
        // 0x113298: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113294) {
            ctx->pc = 0x1132B4u;
            goto label_1132b4;
        }
    }
    ctx->pc = 0x11329Cu;
    // 0x11329c: 0x8caf04bc  lw          $t7, 0x4BC($a1)
    ctx->pc = 0x11329cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1212)));
label_1132a0:
    // 0x1132a0: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1132a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1132a4: 0xacae04b8  sw          $t6, 0x4B8($a1)
    ctx->pc = 0x1132a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1208), GPR_U32(ctx, 14));
    // 0x1132a8: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x1132a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x1132ac: 0xacaf04bc  sw          $t7, 0x4BC($a1)
    ctx->pc = 0x1132acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1212), GPR_U32(ctx, 15));
    // 0x1132b0: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x1132b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1132b4:
    // 0x1132b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1132b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1132b8: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1132b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1132bc: 0x27ab0004  addiu       $t3, $sp, 0x4
    ctx->pc = 0x1132bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1132c0: 0x100682d  daddu       $t5, $t0, $zero
    ctx->pc = 0x1132c0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1132c4:
    // 0x1132c4: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x1132c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1132c8: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1132c8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1132cc: 0x1ae782a  slt         $t7, $t5, $t6
    ctx->pc = 0x1132ccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1132d0: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1132d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1132d4: 0x0  nop
    ctx->pc = 0x1132d4u;
    // NOP
    // 0x1132d8: 0x581fffa  bgez        $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1132D8u;
    {
        const bool branch_taken_0x1132d8 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x1132DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1132D8u;
        // 0x1132dc: 0x1cf680b  movn        $t5, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1132d8) {
            ctx->pc = 0x1132C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1132c4;
        }
    }
    ctx->pc = 0x1132E0u;
    // 0x1132e0: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1132e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1132e4: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x1132e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1132e8: 0x1af001a  div         $zero, $t5, $t7
    ctx->pc = 0x1132e8u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1132ec: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x1132ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1132f0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1132F0u;
    {
        const bool branch_taken_0x1132f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1132f0) {
            ctx->pc = 0x1132F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1132F0u;
            // 0x1132f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1132F8u;
            goto label_1132f8;
        }
    }
    ctx->pc = 0x1132F8u;
label_1132f8:
    // 0x1132f8: 0x6812  mflo        $t5
    ctx->pc = 0x1132f8u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x1132fc: 0x25aa01f4  addiu       $t2, $t5, 0x1F4
    ctx->pc = 0x1132fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 500));
    // 0x113300: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x113300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_113304:
    // 0x113304: 0x14f702a  slt         $t6, $t2, $t7
    ctx->pc = 0x113304u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x113308: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x113308u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x11330c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x11330Cu;
    {
        const bool branch_taken_0x11330c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11330Cu;
        // 0x113310: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11330c) {
            ctx->pc = 0x11331Cu;
            goto label_11331c;
        }
    }
    ctx->pc = 0x113314u;
    // 0x113314: 0x252f0001  addiu       $t7, $t1, 0x1
    ctx->pc = 0x113314u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x113318: 0x1ee480a  movz        $t1, $t7, $t6
    ctx->pc = 0x113318u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 15));
label_11331c:
    // 0x11331c: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x11331cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x113320: 0x583fff8  bgezl       $t4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x113320u;
    {
        const bool branch_taken_0x113320 = (GPR_S64(ctx, 12) >= 0);
        if (branch_taken_0x113320) {
            ctx->pc = 0x113324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113320u;
            // 0x113324: 0x8d6f0000  lw          $t7, 0x0($t3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113304;
        }
    }
    ctx->pc = 0x113328u;
    // 0x113328: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x113328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11332c: 0x552f0006  bnel        $t1, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x11332Cu;
    {
        const bool branch_taken_0x11332c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 15));
        if (branch_taken_0x11332c) {
            ctx->pc = 0x113330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11332Cu;
            // 0x113330: 0x8caf0090  lw          $t7, 0x90($a1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113348u;
            goto label_113348;
        }
    }
    ctx->pc = 0x113334u;
    // 0x113334: 0x8caf04bc  lw          $t7, 0x4BC($a1)
    ctx->pc = 0x113334u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1212)));
    // 0x113338: 0xaca904b8  sw          $t1, 0x4B8($a1)
    ctx->pc = 0x113338u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1208), GPR_U32(ctx, 9));
    // 0x11333c: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x11333cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x113340: 0xacaf04bc  sw          $t7, 0x4BC($a1)
    ctx->pc = 0x113340u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1212), GPR_U32(ctx, 15));
    // 0x113344: 0x8caf0090  lw          $t7, 0x90($a1)
    ctx->pc = 0x113344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 144)));
label_113348:
    // 0x113348: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x113348u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11334c: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x11334cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x113350: 0x8dee0158  lw          $t6, 0x158($t7)
    ctx->pc = 0x113350u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 344)));
    // 0x113354: 0x29ce0004  slti        $t6, $t6, 0x4
    ctx->pc = 0x113354u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x113358: 0x15c00007  bnez        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x113358u;
    {
        const bool branch_taken_0x113358 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x11335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113358u;
        // 0x11335c: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113358) {
            ctx->pc = 0x113378u;
            goto label_113378;
        }
    }
    ctx->pc = 0x113360u;
    // 0x113360: 0x8caf04bc  lw          $t7, 0x4BC($a1)
    ctx->pc = 0x113360u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1212)));
    // 0x113364: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x113364u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x113368: 0xacae04b8  sw          $t6, 0x4B8($a1)
    ctx->pc = 0x113368u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1208), GPR_U32(ctx, 14));
    // 0x11336c: 0x35ef0008  ori         $t7, $t7, 0x8
    ctx->pc = 0x11336cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
    // 0x113370: 0xacaf04bc  sw          $t7, 0x4BC($a1)
    ctx->pc = 0x113370u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1212), GPR_U32(ctx, 15));
    // 0x113374: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x113374u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_113378:
    // 0x113378: 0x240d0055  addiu       $t5, $zero, 0x55
    ctx->pc = 0x113378u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x11337c: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x11337cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x113380: 0x240c0064  addiu       $t4, $zero, 0x64
    ctx->pc = 0x113380u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x113384: 0x10f7821  addu        $t7, $t0, $t7
    ctx->pc = 0x113384u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    // 0x113388: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x113388u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x11338c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11338cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x113390: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x113390u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x113394: 0x1ed6818  mult        $t5, $t7, $t5
    ctx->pc = 0x113394u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x113398: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x113398u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11339c: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x11339cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1133a0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1133a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1133a4: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x1133a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1133a8: 0x1cf5821  addu        $t3, $t6, $t7
    ctx->pc = 0x1133a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1133ac: 0x1ac001a  div         $zero, $t5, $t4
    ctx->pc = 0x1133acu;
    { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1133b0:
    // 0x1133b0: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1133B0u;
    {
        const bool branch_taken_0x1133b0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1133b0) {
            ctx->pc = 0x1133B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1133B0u;
            // 0x1133b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1133B8u;
            goto label_1133b8;
        }
    }
    ctx->pc = 0x1133B8u;
label_1133b8:
    // 0x1133b8: 0x7812  mflo        $t7
    ctx->pc = 0x1133b8u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1133bc: 0x16f782a  slt         $t7, $t3, $t7
    ctx->pc = 0x1133bcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1133c0: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1133C0u;
    {
        const bool branch_taken_0x1133c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1133C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1133C0u;
        // 0x1133c4: 0x2508ffff  addiu       $t0, $t0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1133c0) {
            ctx->pc = 0x1133D8u;
            goto label_1133d8;
        }
    }
    ctx->pc = 0x1133C8u;
    // 0x1133c8: 0x8caf04bc  lw          $t7, 0x4BC($a1)
    ctx->pc = 0x1133c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1212)));
    // 0x1133cc: 0xacaa04b8  sw          $t2, 0x4B8($a1)
    ctx->pc = 0x1133ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1208), GPR_U32(ctx, 10));
    // 0x1133d0: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x1133d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
    // 0x1133d4: 0xacaf04bc  sw          $t7, 0x4BC($a1)
    ctx->pc = 0x1133d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1212), GPR_U32(ctx, 15));
label_1133d8:
    // 0x1133d8: 0x503fff5  bgezl       $t0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1133D8u;
    {
        const bool branch_taken_0x1133d8 = (GPR_S64(ctx, 8) >= 0);
        if (branch_taken_0x1133d8) {
            ctx->pc = 0x1133DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1133D8u;
            // 0x1133dc: 0x1ac001a  div         $zero, $t5, $t4 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1133B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1133b0;
        }
    }
    ctx->pc = 0x1133E0u;
    // 0x1133e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1133E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1133E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1133E0u;
        // 0x1133e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1133E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1133E8u;
}
