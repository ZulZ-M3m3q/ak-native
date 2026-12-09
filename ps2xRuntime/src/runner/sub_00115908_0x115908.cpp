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

// Function: sub_00115908
// Address: 0x115908 - 0x1159b8
void sub_00115908_0x115908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115908_0x115908");
#endif

    switch (ctx->pc) {
        case 0x115938u: goto label_115938;
        case 0x11596cu: goto label_11596c;
        case 0x115988u: goto label_115988;
        default: break;
    }

    ctx->pc = 0x115908u;

    // 0x115908: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x115908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11590c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11590cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x115910: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x115910u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115914: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x115914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x115918: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x115918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11591c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11591cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x115920: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x115920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115924: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x115924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x115928: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x115928u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x11592c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11592cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115930: 0xc044828  jal         func_1120A0
    ctx->pc = 0x115930u;
    SET_GPR_U32(ctx, 31, 0x115938u);
    ctx->pc = 0x115934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115930u;
    // 0x115934: 0x25f100c0  addiu       $s1, $t7, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x115930u, 0x115938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115938u;
label_115938:
    // 0x115938: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x115938u;
    {
        const bool branch_taken_0x115938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x115938) {
            ctx->pc = 0x11593Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115938u;
            // 0x11593c: 0x922c04fc  lbu         $t4, 0x4FC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115988u;
            goto label_115988;
        }
    }
    ctx->pc = 0x115940u;
    // 0x115940: 0x8e0c0044  lw          $t4, 0x44($s0)
    ctx->pc = 0x115940u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x115944: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x115944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x115948: 0x240e003c  addiu       $t6, $zero, 0x3C
    ctx->pc = 0x115948u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x11594c: 0x8e0d0040  lw          $t5, 0x40($s0)
    ctx->pc = 0x11594cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x115950: 0x18f0018  mult        $zero, $t4, $t7
    ctx->pc = 0x115950u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x115954: 0x8e0b000c  lw          $t3, 0xC($s0)
    ctx->pc = 0x115954u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x115958: 0x724e0000  madd        $zero, $s2, $t6
    ctx->pc = 0x115958u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x11595c: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x11595cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x115960: 0x71af6800  madd        $t5, $t5, $t7
    ctx->pc = 0x115960u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x115964: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x115964u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x115968: 0x8daf04e8  lw          $t7, 0x4E8($t5)
    ctx->pc = 0x115968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1256)));
label_11596c:
    // 0x11596c: 0xae2f0240  sw          $t7, 0x240($s1)
    ctx->pc = 0x11596cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 576), GPR_U32(ctx, 15));
    // 0x115970: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115970u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115974: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x115974u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x115978: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x115978u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11597c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11597cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x115980: 0x3e00008  jr          $ra
    ctx->pc = 0x115980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115980u;
        // 0x115984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115988u;
label_115988:
    // 0x115988: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x115988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x11598c: 0x8e2b04ec  lw          $t3, 0x4EC($s1)
    ctx->pc = 0x11598cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1260)));
    // 0x115990: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x115990u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x115994: 0x18f0018  mult        $zero, $t4, $t7
    ctx->pc = 0x115994u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x115998: 0x8e2d04f8  lw          $t5, 0x4F8($s1)
    ctx->pc = 0x115998u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1272)));
    // 0x11599c: 0x716e0000  madd        $zero, $t3, $t6
    ctx->pc = 0x11599cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x1159a0: 0x8e0a0010  lw          $t2, 0x10($s0)
    ctx->pc = 0x1159a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1159a4: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x1159a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1159a8: 0x71af6800  madd        $t5, $t5, $t7
    ctx->pc = 0x1159a8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1159ac: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x1159acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1159b0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1159B0u;
    {
        const bool branch_taken_0x1159b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1159B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1159B0u;
        // 0x1159b4: 0x8daf0320  lw          $t7, 0x320($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1159b0) {
            ctx->pc = 0x11596Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11596c;
        }
    }
    ctx->pc = 0x1159B8u;
}
