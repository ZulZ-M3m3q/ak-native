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

// Function: sub_001E0740
// Address: 0x1e0740 - 0x1e0990
void sub_001E0740_0x1e0740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0740_0x1e0740");
#endif

    switch (ctx->pc) {
        case 0x1e07c0u: goto label_1e07c0;
        case 0x1e07f0u: goto label_1e07f0;
        case 0x1e0814u: goto label_1e0814;
        case 0x1e0824u: goto label_1e0824;
        case 0x1e082cu: goto label_1e082c;
        case 0x1e0848u: goto label_1e0848;
        case 0x1e086cu: goto label_1e086c;
        case 0x1e08b0u: goto label_1e08b0;
        case 0x1e0920u: goto label_1e0920;
        default: break;
    }

    ctx->pc = 0x1e0740u;

    // 0x1e0740: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e0740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1e0744: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x1e0744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x1e0748: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x1e0748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x1e074c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1e074cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0750: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x1e0750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x1e0754: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x1e0754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x1e0758: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1e0758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1e075c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1e075cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0760: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1e0760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1e0764: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e0764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0768: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1e0768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1e076c: 0x32a30001  andi        $v1, $s5, 0x1
    ctx->pc = 0x1e076cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x1e0770: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x1e0770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x1e0774: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1e0774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1e0778: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1e0778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1e077c: 0x8e02013c  lw          $v0, 0x13C($s0)
    ctx->pc = 0x1e077cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x1e0780: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e0780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e0784: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x1e0784u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1e0788: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E0788u;
    {
        const bool branch_taken_0x1e0788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0788) {
            ctx->pc = 0x1E078Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0788u;
            // 0x1e078c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0790u;
            goto label_1e0790;
        }
    }
    ctx->pc = 0x1E0790u;
label_1e0790:
    // 0x1e0790: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1e0790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0794: 0x1810  mfhi        $v1
    ctx->pc = 0x1e0794u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1e0798: 0xb812  mflo        $s7
    ctx->pc = 0x1e0798u;
    SET_GPR_U64(ctx, 23, ctx->lo);
    // 0x1e079c: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x1e079cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e07a0: 0x173100  sll         $a2, $s7, 4
    ctx->pc = 0x1e07a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x1e07a4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E07A4u;
    {
        const bool branch_taken_0x1e07a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E07A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E07A4u;
        // 0x1e07a8: 0x162900  sll         $a1, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e07a4) {
            ctx->pc = 0x1E07F0u;
            goto label_1e07f0;
        }
    }
    ctx->pc = 0x1E07ACu;
    // 0x1e07ac: 0x8e040820  lw          $a0, 0x820($s0)
    ctx->pc = 0x1e07acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x1e07b0: 0x261106d8  addiu       $s1, $s0, 0x6D8
    ctx->pc = 0x1e07b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1752));
    // 0x1e07b4: 0x261206d4  addiu       $s2, $s0, 0x6D4
    ctx->pc = 0x1e07b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1748));
    // 0x1e07b8: 0x261306d0  addiu       $s3, $s0, 0x6D0
    ctx->pc = 0x1e07b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1744));
    // 0x1e07bc: 0x261406c8  addiu       $s4, $s0, 0x6C8
    ctx->pc = 0x1e07bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1736));
label_1e07c0:
    // 0x1e07c0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e07c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e07c4: 0x3442d400  ori         $v0, $v0, 0xD400
    ctx->pc = 0x1e07c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54272);
    // 0x1e07c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e07c8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000D400u)); // MMIO: 0x1000d400
    // 0x1e07cc: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x1e07ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x1e07d0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1e07d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1e07d4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E07D4u;
    {
        const bool branch_taken_0x1e07d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e07d4) {
            ctx->pc = 0x1E07C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e07c0;
        }
    }
    ctx->pc = 0x1E07DCu;
    // 0x1e07dc: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x1e07dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e07e0: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x1e07e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e07e4: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x1e07e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e07e8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1E07E8u;
    {
        const bool branch_taken_0x1e07e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E07ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E07E8u;
        // 0x1e07ec: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e07e8) {
            ctx->pc = 0x1E0884u;
            goto label_1e0884;
        }
    }
    ctx->pc = 0x1E07F0u;
label_1e07f0:
    // 0x1e07f0: 0x2502ffff  addiu       $v0, $t0, -0x1
    ctx->pc = 0x1e07f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1e07f4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1e07f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1e07f8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E07F8u;
    {
        const bool branch_taken_0x1e07f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E07FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E07F8u;
        // 0x1e07fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e07f8) {
            ctx->pc = 0x1E0824u;
            goto label_1e0824;
        }
    }
    ctx->pc = 0x1E0800u;
    // 0x1e0800: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1e0800u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1e0804: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x1e0804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0808: 0x24a52f40  addiu       $a1, $a1, 0x2F40
    ctx->pc = 0x1e0808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12096));
    // 0x1e080c: 0xc077f9a  jal         func_1DFE68
    ctx->pc = 0x1E080Cu;
    SET_GPR_U32(ctx, 31, 0x1E0814u);
    ctx->pc = 0x1E0810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E080Cu;
    // 0x1e0810: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE68u, 0x1E080Cu, 0x1E0814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0814u;
label_1e0814:
    // 0x1e0814: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e0814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0818: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e0818u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e081c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1E081Cu;
    {
        const bool branch_taken_0x1e081c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E081Cu;
        // 0x1e0820: 0xae03012c  sw          $v1, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e081c) {
            ctx->pc = 0x1E0960u;
            goto label_1e0960;
        }
    }
    ctx->pc = 0x1E0824u;
label_1e0824:
    // 0x1e0824: 0xc07800e  jal         func_1E0038
    ctx->pc = 0x1E0824u;
    SET_GPR_U32(ctx, 31, 0x1E082Cu);
    ctx->pc = 0x1E0828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0824u;
    // 0x1e0828: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0038u, 0x1E0824u, 0x1E082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E082Cu;
label_1e082c:
    // 0x1e082c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e082cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e0830: 0x261106d8  addiu       $s1, $s0, 0x6D8
    ctx->pc = 0x1e0830u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1752));
    // 0x1e0834: 0x261206d4  addiu       $s2, $s0, 0x6D4
    ctx->pc = 0x1e0834u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1748));
    // 0x1e0838: 0x261306d0  addiu       $s3, $s0, 0x6D0
    ctx->pc = 0x1e0838u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1744));
    // 0x1e083c: 0x261406c8  addiu       $s4, $s0, 0x6C8
    ctx->pc = 0x1e083cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1736));
    // 0x1e0840: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x1e0840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x1e0844: 0x0  nop
    ctx->pc = 0x1e0844u;
    // NOP
label_1e0848:
    // 0x1e0848: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e0848u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x1000d400
    // 0x1e084c: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x1e084cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1e0850: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e0850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e0854: 0x0  nop
    ctx->pc = 0x1e0854u;
    // NOP
    // 0x1e0858: 0x0  nop
    ctx->pc = 0x1e0858u;
    // NOP
    // 0x1e085c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E085Cu;
    {
        const bool branch_taken_0x1e085c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e085c) {
            ctx->pc = 0x1E0848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0848;
        }
    }
    ctx->pc = 0x1E0864u;
    // 0x1e0864: 0xc078a7a  jal         func_1E29E8
    ctx->pc = 0x1E0864u;
    SET_GPR_U32(ctx, 31, 0x1E086Cu);
    ctx->pc = 0x1E0868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0864u;
    // 0x1e0868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E29E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E29E8u, 0x1E0864u, 0x1E086Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E086Cu;
label_1e086c:
    // 0x1e086c: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x1e086cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x1e0870: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x1e0870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e0874: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e0874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0878: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x1e0878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1e087c: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x1e087cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1e0880: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1e0880u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_1e0884:
    // 0x1e0884: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e0884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0888: 0x57c2000a  bnel        $fp, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E0888u;
    {
        const bool branch_taken_0x1e0888 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e0888) {
            ctx->pc = 0x1E088Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0888u;
            // 0x1e088c: 0x8e020820  lw          $v0, 0x820($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E08B4u;
            goto label_1e08b4;
        }
    }
    ctx->pc = 0x1E0890u;
    // 0x1e0890: 0x32a20002  andi        $v0, $s5, 0x2
    ctx->pc = 0x1e0890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
    // 0x1e0894: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E0894u;
    {
        const bool branch_taken_0x1e0894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0894u;
        // 0x1e0898: 0x24030140  addiu       $v1, $zero, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0894) {
            ctx->pc = 0x1E08B0u;
            goto label_1e08b0;
        }
    }
    ctx->pc = 0x1E089Cu;
    // 0x1e089c: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x1e089cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x1e08a0: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x1e08a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e08a4: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x1e08a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x1e08a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E08A8u;
    {
        const bool branch_taken_0x1e08a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E08ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E08A8u;
        // 0x1e08ac: 0xac5e0000  sw          $fp, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e08a8) {
            ctx->pc = 0x1E08C4u;
            goto label_1e08c4;
        }
    }
    ctx->pc = 0x1E08B0u;
label_1e08b0:
    // 0x1e08b0: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x1e08b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
label_1e08b4:
    // 0x1e08b4: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x1e08b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e08b8: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x1e08b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e08bc: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x1e08bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x1e08c0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1e08c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1e08c4:
    // 0x1e08c4: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x1e08c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x1e08c8: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1e08c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e08cc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1e08ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e08d0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e08d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e08d4: 0x472018  mult        $a0, $v0, $a3
    ctx->pc = 0x1e08d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e08d8: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x1e08d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1e08dc: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x1e08dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x1e08e0: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x1e08e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x1e08e4: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1E08E4u;
    {
        const bool branch_taken_0x1e08e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E08E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E08E4u;
        // 0x1e08e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e08e4) {
            ctx->pc = 0x1E0920u;
            goto label_1e0920;
        }
    }
    ctx->pc = 0x1E08ECu;
    // 0x1e08ec: 0x8e040820  lw          $a0, 0x820($s0)
    ctx->pc = 0x1e08ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x1e08f0: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x1e08f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x1e08f4: 0x8e0501d0  lw          $a1, 0x1D0($s0)
    ctx->pc = 0x1e08f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x1e08f8: 0x871818  mult        $v1, $a0, $a3
    ctx->pc = 0x1e08f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e08fc: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1e08fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1e0900: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x1e0900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1e0904: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1e0904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e0908: 0x2c22818  mult        $a1, $s6, $v0
    ctx->pc = 0x1e0908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1e090c: 0xb71021  addu        $v0, $a1, $s7
    ctx->pc = 0x1e090cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x1e0910: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1e0910u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e0914: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e0914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e0918: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E0918u;
    {
        const bool branch_taken_0x1e0918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0918u;
        // 0x1e091c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0918) {
            ctx->pc = 0x1E095Cu;
            goto label_1e095c;
        }
    }
    ctx->pc = 0x1E0920u;
label_1e0920:
    // 0x1e0920: 0x54820002  bnel        $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E0920u;
    {
        const bool branch_taken_0x1e0920 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e0920) {
            ctx->pc = 0x1E0924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0920u;
            // 0x1e0924: 0x8e0201e0  lw          $v0, 0x1E0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E092Cu;
            goto label_1e092c;
        }
    }
    ctx->pc = 0x1E0928u;
    // 0x1e0928: 0x8e0201f0  lw          $v0, 0x1F0($s0)
    ctx->pc = 0x1e0928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
label_1e092c:
    // 0x1e092c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1e092cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e0930: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x1e0930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x1e0934: 0x8e040820  lw          $a0, 0x820($s0)
    ctx->pc = 0x1e0934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x1e0938: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1e0938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e093c: 0x2c33818  mult        $a3, $s6, $v1
    ctx->pc = 0x1e093cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x1e0940: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e0940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e0944: 0xf71821  addu        $v1, $a3, $s7
    ctx->pc = 0x1e0944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 23)));
    // 0x1e0948: 0x853818  mult        $a3, $a0, $a1
    ctx->pc = 0x1e0948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x1e094c: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x1e094cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e0950: 0xf42021  addu        $a0, $a3, $s4
    ctx->pc = 0x1e0950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 20)));
    // 0x1e0954: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e0954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0958: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1e0958u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1e095c:
    // 0x1e095c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e095cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e0960:
    // 0x1e0960: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1e0960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e0964: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x1e0964u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e0968: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x1e0968u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e096c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1e096cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e0970: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1e0970u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e0974: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1e0974u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e0978: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1e0978u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e097c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1e097cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e0980: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1e0980u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e0984: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1e0984u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e0988: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0988u;
        // 0x1e098c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0990u;
}
