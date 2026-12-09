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

// Function: sub_00116438
// Address: 0x116438 - 0x116518
void sub_00116438_0x116438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116438_0x116438");
#endif

    switch (ctx->pc) {
        case 0x116468u: goto label_116468;
        case 0x1164a0u: goto label_1164a0;
        case 0x1164e0u: goto label_1164e0;
        default: break;
    }

    ctx->pc = 0x116438u;

    // 0x116438: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x116438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11643c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11643cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x116440: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x116440u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116444: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116448: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x116448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11644c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11644cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x116450: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x116450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x116454: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x116454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116458: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x116458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x11645c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11645cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116460: 0xc044828  jal         func_1120A0
    ctx->pc = 0x116460u;
    SET_GPR_U32(ctx, 31, 0x116468u);
    ctx->pc = 0x116464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116460u;
    // 0x116464: 0x25f000c0  addiu       $s0, $t7, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x116460u, 0x116468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116468u;
label_116468:
    // 0x116468: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x116468u;
    {
        const bool branch_taken_0x116468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x116468) {
            ctx->pc = 0x11646Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116468u;
            // 0x11646c: 0x920c04fc  lbu         $t4, 0x4FC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1164E0u;
            goto label_1164e0;
        }
    }
    ctx->pc = 0x116470u;
    // 0x116470: 0x8e2d0040  lw          $t5, 0x40($s1)
    ctx->pc = 0x116470u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x116474: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x116474u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x116478: 0x8e2c0044  lw          $t4, 0x44($s1)
    ctx->pc = 0x116478u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x11647c: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x11647cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x116480: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x116480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x116484: 0x8e2b000c  lw          $t3, 0xC($s1)
    ctx->pc = 0x116484u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x116488: 0x718e0000  madd        $zero, $t4, $t6
    ctx->pc = 0x116488u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x11648c: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x11648cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x116490: 0x724f7800  madd        $t7, $s2, $t7
    ctx->pc = 0x116490u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116494: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x116494u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x116498: 0x8dee0864  lw          $t6, 0x864($t7)
    ctx->pc = 0x116498u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2148)));
    // 0x11649c: 0x8de40860  lw          $a0, 0x860($t7)
    ctx->pc = 0x11649cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2144)));
label_1164a0:
    // 0x1164a0: 0x8e0f0244  lw          $t7, 0x244($s0)
    ctx->pc = 0x1164a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 580)));
    // 0x1164a4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1164a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1164a8: 0xae0f0244  sw          $t7, 0x244($s0)
    ctx->pc = 0x1164a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 580), GPR_U32(ctx, 15));
    // 0x1164ac: 0x8f782a  slt         $t7, $a0, $t7
    ctx->pc = 0x1164acu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1164b0: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1164B0u;
    {
        const bool branch_taken_0x1164b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1164b0) {
            ctx->pc = 0x1164B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1164B0u;
            // 0x1164b4: 0xae040244  sw          $a0, 0x244($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 580), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1164B8u;
            goto label_1164b8;
        }
    }
    ctx->pc = 0x1164B8u;
label_1164b8:
    // 0x1164b8: 0x8e060244  lw          $a2, 0x244($s0)
    ctx->pc = 0x1164b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 580)));
    // 0x1164bc: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x1164bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1164c0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1164c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1164c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1164c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1164c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1164c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1164cc: 0x24845e88  addiu       $a0, $a0, 0x5E88
    ctx->pc = 0x1164ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24200));
    // 0x1164d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1164d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1164d4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1164d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1164d8: 0x80594ae  j           func_1652B8
    ctx->pc = 0x1164D8u;
    ctx->pc = 0x1164DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1164D8u;
    // 0x1164dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x1164E0u;
label_1164e0:
    // 0x1164e0: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x1164e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1164e4: 0x8e0b04ec  lw          $t3, 0x4EC($s0)
    ctx->pc = 0x1164e4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1260)));
    // 0x1164e8: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x1164e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1164ec: 0x18f0018  mult        $zero, $t4, $t7
    ctx->pc = 0x1164ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1164f0: 0x8e0d04f8  lw          $t5, 0x4F8($s0)
    ctx->pc = 0x1164f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1272)));
    // 0x1164f4: 0x716e0000  madd        $zero, $t3, $t6
    ctx->pc = 0x1164f4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x1164f8: 0x8e2a0010  lw          $t2, 0x10($s1)
    ctx->pc = 0x1164f8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1164fc: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x1164fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x116500: 0x71af6800  madd        $t5, $t5, $t7
    ctx->pc = 0x116500u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x116504: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x116504u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x116508: 0x8dae0490  lw          $t6, 0x490($t5)
    ctx->pc = 0x116508u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1168)));
    // 0x11650c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x11650Cu;
    {
        const bool branch_taken_0x11650c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11650Cu;
        // 0x116510: 0x8da4048c  lw          $a0, 0x48C($t5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11650c) {
            ctx->pc = 0x1164A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1164a0;
        }
    }
    ctx->pc = 0x116514u;
    // 0x116514: 0x0  nop
    ctx->pc = 0x116514u;
    // NOP
    ctx->pc = 0x116518u;
}
