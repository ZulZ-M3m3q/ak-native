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

// Function: sub_00116388
// Address: 0x116388 - 0x116438
void sub_00116388_0x116388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116388_0x116388");
#endif

    switch (ctx->pc) {
        case 0x1163b8u: goto label_1163b8;
        case 0x1163ecu: goto label_1163ec;
        case 0x116408u: goto label_116408;
        default: break;
    }

    ctx->pc = 0x116388u;

    // 0x116388: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x116388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11638c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11638cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x116390: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x116390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116394: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116398: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x116398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11639c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11639cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1163a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1163a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1163a4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1163a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1163a8: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1163a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1163ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1163acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1163b0: 0xc044828  jal         func_1120A0
    ctx->pc = 0x1163B0u;
    SET_GPR_U32(ctx, 31, 0x1163B8u);
    ctx->pc = 0x1163B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1163B0u;
    // 0x1163b4: 0x25f100c0  addiu       $s1, $t7, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x1163B0u, 0x1163B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1163B8u;
label_1163b8:
    // 0x1163b8: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1163B8u;
    {
        const bool branch_taken_0x1163b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1163b8) {
            ctx->pc = 0x1163BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1163B8u;
            // 0x1163bc: 0x922c04fc  lbu         $t4, 0x4FC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116408u;
            goto label_116408;
        }
    }
    ctx->pc = 0x1163C0u;
    // 0x1163c0: 0x8e0c0044  lw          $t4, 0x44($s0)
    ctx->pc = 0x1163c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1163c4: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1163c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1163c8: 0x240e003c  addiu       $t6, $zero, 0x3C
    ctx->pc = 0x1163c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1163cc: 0x8e0d0040  lw          $t5, 0x40($s0)
    ctx->pc = 0x1163ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1163d0: 0x18f0018  mult        $zero, $t4, $t7
    ctx->pc = 0x1163d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1163d4: 0x8e0b000c  lw          $t3, 0xC($s0)
    ctx->pc = 0x1163d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1163d8: 0x724e0000  madd        $zero, $s2, $t6
    ctx->pc = 0x1163d8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x1163dc: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x1163dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1163e0: 0x71af6800  madd        $t5, $t5, $t7
    ctx->pc = 0x1163e0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1163e4: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x1163e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x1163e8: 0x8daf085c  lw          $t7, 0x85C($t5)
    ctx->pc = 0x1163e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 2140)));
label_1163ec:
    // 0x1163ec: 0xae2f0244  sw          $t7, 0x244($s1)
    ctx->pc = 0x1163ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 580), GPR_U32(ctx, 15));
    // 0x1163f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1163f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1163f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1163f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1163f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1163f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1163fc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1163fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x116400: 0x3e00008  jr          $ra
    ctx->pc = 0x116400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116400u;
        // 0x116404: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116408u;
label_116408:
    // 0x116408: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x116408u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x11640c: 0x8e2b04ec  lw          $t3, 0x4EC($s1)
    ctx->pc = 0x11640cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1260)));
    // 0x116410: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x116410u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x116414: 0x18f0018  mult        $zero, $t4, $t7
    ctx->pc = 0x116414u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x116418: 0x8e2d04f8  lw          $t5, 0x4F8($s1)
    ctx->pc = 0x116418u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1272)));
    // 0x11641c: 0x716e0000  madd        $zero, $t3, $t6
    ctx->pc = 0x11641cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x116420: 0x8e0a0010  lw          $t2, 0x10($s0)
    ctx->pc = 0x116420u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x116424: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x116424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x116428: 0x71af6800  madd        $t5, $t5, $t7
    ctx->pc = 0x116428u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11642c: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x11642cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x116430: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x116430u;
    {
        const bool branch_taken_0x116430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116430u;
        // 0x116434: 0x8daf0488  lw          $t7, 0x488($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116430) {
            ctx->pc = 0x1163ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1163ec;
        }
    }
    ctx->pc = 0x116438u;
}
