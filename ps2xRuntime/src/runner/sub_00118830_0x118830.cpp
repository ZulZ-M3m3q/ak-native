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

// Function: sub_00118830
// Address: 0x118830 - 0x118958
void sub_00118830_0x118830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118830_0x118830");
#endif

    switch (ctx->pc) {
        case 0x118884u: goto label_118884;
        default: break;
    }

    ctx->pc = 0x118830u;

    // 0x118830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x118830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x118834: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118838: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x118838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11883c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11883cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x118840: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x118840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118844: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x118844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x118848: 0x2412053c  addiu       $s2, $zero, 0x53C
    ctx->pc = 0x118848u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11884c: 0x8c8d0068  lw          $t5, 0x68($a0)
    ctx->pc = 0x11884cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x118850: 0x1b27818  mult        $t7, $t5, $s2
    ctx->pc = 0x118850u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118854: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x118854u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118858: 0x91ee0385  lbu         $t6, 0x385($t7)
    ctx->pc = 0x118858u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 901)));
    // 0x11885c: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x11885Cu;
    {
        const bool branch_taken_0x11885c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x118860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11885Cu;
        // 0x118860: 0x24110064  addiu       $s1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11885c) {
            ctx->pc = 0x118888u;
            goto label_118888;
        }
    }
    ctx->pc = 0x118864u;
    // 0x118864: 0x8c850064  lw          $a1, 0x64($a0)
    ctx->pc = 0x118864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x118868: 0x8def038c  lw          $t7, 0x38C($t7)
    ctx->pc = 0x118868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 908)));
    // 0x11886c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11886cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x118870: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x118870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x118874: 0x25f10064  addiu       $s1, $t7, 0x64
    ctx->pc = 0x118874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 100));
    // 0x118878: 0x24846350  addiu       $a0, $a0, 0x6350
    ctx->pc = 0x118878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25424));
    // 0x11887c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11887Cu;
    SET_GPR_U32(ctx, 31, 0x118884u);
    ctx->pc = 0x118880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11887Cu;
    // 0x118880: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11887Cu, 0x118884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118884u;
label_118884:
    // 0x118884: 0x8e0d0068  lw          $t5, 0x68($s0)
    ctx->pc = 0x118884u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_118888:
    // 0x118888: 0x1b27818  mult        $t7, $t5, $s2
    ctx->pc = 0x118888u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11888c: 0x1f05821  addu        $t3, $t7, $s0
    ctx->pc = 0x11888cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x118890: 0x8d6c0338  lw          $t4, 0x338($t3)
    ctx->pc = 0x118890u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 824)));
    // 0x118894: 0x318f0004  andi        $t7, $t4, 0x4
    ctx->pc = 0x118894u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)4);
    // 0x118898: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x118898u;
    {
        const bool branch_taken_0x118898 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118898u;
        // 0x11889c: 0x318f0010  andi        $t7, $t4, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118898) {
            ctx->pc = 0x1188B8u;
            goto label_1188b8;
        }
    }
    ctx->pc = 0x1188A0u;
    // 0x1188a0: 0x8e0f0064  lw          $t7, 0x64($s0)
    ctx->pc = 0x1188a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x1188a4: 0x1f27818  mult        $t7, $t7, $s2
    ctx->pc = 0x1188a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1188a8: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1188a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1188ac: 0x85ee03a0  lh          $t6, 0x3A0($t7)
    ctx->pc = 0x1188acu;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 928)));
    // 0x1188b0: 0x22e8821  addu        $s1, $s1, $t6
    ctx->pc = 0x1188b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x1188b4: 0x318f0010  andi        $t7, $t4, 0x10
    ctx->pc = 0x1188b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16);
label_1188b8:
    // 0x1188b8: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1188B8u;
    {
        const bool branch_taken_0x1188b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1188BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188B8u;
        // 0x1188bc: 0x240f0064  addiu       $t7, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1188b8) {
            ctx->pc = 0x1188E0u;
            goto label_1188e0;
        }
    }
    ctx->pc = 0x1188C0u;
    // 0x1188c0: 0x856d03a2  lh          $t5, 0x3A2($t3)
    ctx->pc = 0x1188c0u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 930)));
    // 0x1188c4: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x1188c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1188c8: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x1188c8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1188cc: 0x22d8818  mult        $s1, $s1, $t5
    ctx->pc = 0x1188ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1188d0: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1188D0u;
    {
        const bool branch_taken_0x1188d0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1188d0) {
            ctx->pc = 0x1188D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1188D0u;
            // 0x1188d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1188D8u;
            goto label_1188d8;
        }
    }
    ctx->pc = 0x1188D8u;
label_1188d8:
    // 0x1188d8: 0x22f001a  div         $zero, $s1, $t7
    ctx->pc = 0x1188d8u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1188dc: 0x8812  mflo        $s1
    ctx->pc = 0x1188dcu;
    SET_GPR_U64(ctx, 17, ctx->lo);
label_1188e0:
    // 0x1188e0: 0x318f0020  andi        $t7, $t4, 0x20
    ctx->pc = 0x1188e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32);
    // 0x1188e4: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1188E4u;
    {
        const bool branch_taken_0x1188e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1188E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188E4u;
        // 0x1188e8: 0x240f0064  addiu       $t7, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1188e4) {
            ctx->pc = 0x11890Cu;
            goto label_11890c;
        }
    }
    ctx->pc = 0x1188ECu;
    // 0x1188ec: 0x856d03a2  lh          $t5, 0x3A2($t3)
    ctx->pc = 0x1188ecu;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 930)));
    // 0x1188f0: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x1188f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1188f4: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x1188f4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1188f8: 0x22d8818  mult        $s1, $s1, $t5
    ctx->pc = 0x1188f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1188fc: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1188FCu;
    {
        const bool branch_taken_0x1188fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1188fc) {
            ctx->pc = 0x118900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1188FCu;
            // 0x118900: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x118904u;
            goto label_118904;
        }
    }
    ctx->pc = 0x118904u;
label_118904:
    // 0x118904: 0x22f001a  div         $zero, $s1, $t7
    ctx->pc = 0x118904u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x118908: 0x8812  mflo        $s1
    ctx->pc = 0x118908u;
    SET_GPR_U64(ctx, 17, ctx->lo);
label_11890c:
    // 0x11890c: 0x318f2000  andi        $t7, $t4, 0x2000
    ctx->pc = 0x11890cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)8192);
    // 0x118910: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x118910u;
    {
        const bool branch_taken_0x118910 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x118914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118910u;
        // 0x118914: 0x240f0064  addiu       $t7, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118910) {
            ctx->pc = 0x118938u;
            goto label_118938;
        }
    }
    ctx->pc = 0x118918u;
    // 0x118918: 0x856d03a2  lh          $t5, 0x3A2($t3)
    ctx->pc = 0x118918u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 930)));
    // 0x11891c: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x11891cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x118920: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x118920u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x118924: 0x22d8818  mult        $s1, $s1, $t5
    ctx->pc = 0x118924u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x118928: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x118928u;
    {
        const bool branch_taken_0x118928 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x118928) {
            ctx->pc = 0x11892Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118928u;
            // 0x11892c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x118930u;
            goto label_118930;
        }
    }
    ctx->pc = 0x118930u;
label_118930:
    // 0x118930: 0x22f001a  div         $zero, $s1, $t7
    ctx->pc = 0x118930u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x118934: 0x8812  mflo        $s1
    ctx->pc = 0x118934u;
    SET_GPR_U64(ctx, 17, ctx->lo);
label_118938:
    // 0x118938: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x118938u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11893c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11893cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118940: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x118940u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x118944: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x118944u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x118948: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x118948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11894c: 0x3e00008  jr          $ra
    ctx->pc = 0x11894Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11894Cu;
        // 0x118950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11894Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118954u;
    // 0x118954: 0x0  nop
    ctx->pc = 0x118954u;
    // NOP
    ctx->pc = 0x118958u;
}
