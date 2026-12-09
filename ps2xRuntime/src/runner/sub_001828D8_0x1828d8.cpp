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

// Function: sub_001828D8
// Address: 0x1828d8 - 0x1829c8
void sub_001828D8_0x1828d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001828D8_0x1828d8");
#endif

    switch (ctx->pc) {
        case 0x182924u: goto label_182924;
        case 0x182938u: goto label_182938;
        case 0x182940u: goto label_182940;
        case 0x182948u: goto label_182948;
        case 0x182950u: goto label_182950;
        case 0x182958u: goto label_182958;
        case 0x1829a8u: goto label_1829a8;
        case 0x1829b8u: goto label_1829b8;
        default: break;
    }

    ctx->pc = 0x1828d8u;

    // 0x1828d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1828d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1828dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1828dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1828e0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1828e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1828e4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1828e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1828e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1828e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1828ec: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1828ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1828f0: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x1828f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1828f4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1828f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1828f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1828f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1828fc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1828fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x182900: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x182900u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182904: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x182904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x182908: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x182908u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18290c: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x18290cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x182910: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x182910u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182914: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x182914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x182918: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x182918u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18291c: 0xc0609b2  jal         func_1826C8
    ctx->pc = 0x18291Cu;
    SET_GPR_U32(ctx, 31, 0x182924u);
    ctx->pc = 0x182920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18291Cu;
    // 0x182920: 0x140b82d  daddu       $s7, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1826C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1826C8u, 0x18291Cu, 0x182924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182924u;
label_182924:
    // 0x182924: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x182924u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x182928: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x182928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18292c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x18292cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x182930: 0xc0805d4  jal         func_201750
    ctx->pc = 0x182930u;
    SET_GPR_U32(ctx, 31, 0x182938u);
    ctx->pc = 0x182934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182930u;
    // 0x182934: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x182930u, 0x182938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182938u;
label_182938:
    // 0x182938: 0xc0609b2  jal         func_1826C8
    ctx->pc = 0x182938u;
    SET_GPR_U32(ctx, 31, 0x182940u);
    ctx->pc = 0x1826C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1826C8u, 0x182938u, 0x182940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182940u;
label_182940:
    // 0x182940: 0xc0609b2  jal         func_1826C8
    ctx->pc = 0x182940u;
    SET_GPR_U32(ctx, 31, 0x182948u);
    ctx->pc = 0x1826C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1826C8u, 0x182940u, 0x182948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182948u;
label_182948:
    // 0x182948: 0xc0609b2  jal         func_1826C8
    ctx->pc = 0x182948u;
    SET_GPR_U32(ctx, 31, 0x182950u);
    ctx->pc = 0x1826C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1826C8u, 0x182948u, 0x182950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182950u;
label_182950:
    // 0x182950: 0xc0609b2  jal         func_1826C8
    ctx->pc = 0x182950u;
    SET_GPR_U32(ctx, 31, 0x182958u);
    ctx->pc = 0x1826C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1826C8u, 0x182950u, 0x182958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182958u;
label_182958:
    // 0x182958: 0xac51001c  sw          $s1, 0x1C($v0)
    ctx->pc = 0x182958u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 17));
    // 0x18295c: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x18295cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x182960: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x182960u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
    // 0x182964: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x182964u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x182968: 0xac54000c  sw          $s4, 0xC($v0)
    ctx->pc = 0x182968u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    // 0x18296c: 0xac550010  sw          $s5, 0x10($v0)
    ctx->pc = 0x18296cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 21));
    // 0x182970: 0xac560014  sw          $s6, 0x14($v0)
    ctx->pc = 0x182970u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 22));
    // 0x182974: 0xac570018  sw          $s7, 0x18($v0)
    ctx->pc = 0x182974u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 23));
    // 0x182978: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x182978u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x18297c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18297cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182980: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182980u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182984: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x182984u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182988: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x182988u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18298c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18298cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182990: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x182990u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x182994: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x182994u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x182998: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x182998u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18299c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18299cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1829a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1829A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1829A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1829A0u;
        // 0x1829a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1829A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1829A8u;
label_1829a8:
    // 0x1829a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1829a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1829ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1829acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1829b0: 0xc0609b2  jal         func_1826C8
    ctx->pc = 0x1829B0u;
    SET_GPR_U32(ctx, 31, 0x1829B8u);
    ctx->pc = 0x1826C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1826C8u, 0x1829B0u, 0x1829B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1829B8u;
label_1829b8:
    // 0x1829b8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1829b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1829bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1829bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1829c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1829C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1829C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1829C0u;
        // 0x1829c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1829C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1829C8u;
}
