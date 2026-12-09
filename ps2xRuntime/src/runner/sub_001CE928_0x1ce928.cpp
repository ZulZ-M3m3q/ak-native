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

// Function: sub_001CE928
// Address: 0x1ce928 - 0x1cea0c
void sub_001CE928_0x1ce928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE928_0x1ce928");
#endif

    switch (ctx->pc) {
        case 0x1ce928u: goto label_1ce928;
        case 0x1ce92cu: goto label_1ce92c;
        case 0x1ce930u: goto label_1ce930;
        case 0x1ce934u: goto label_1ce934;
        case 0x1ce938u: goto label_1ce938;
        case 0x1ce93cu: goto label_1ce93c;
        case 0x1ce940u: goto label_1ce940;
        case 0x1ce944u: goto label_1ce944;
        case 0x1ce948u: goto label_1ce948;
        case 0x1ce94cu: goto label_1ce94c;
        case 0x1ce950u: goto label_1ce950;
        case 0x1ce954u: goto label_1ce954;
        case 0x1ce958u: goto label_1ce958;
        case 0x1ce95cu: goto label_1ce95c;
        case 0x1ce960u: goto label_1ce960;
        case 0x1ce964u: goto label_1ce964;
        case 0x1ce968u: goto label_1ce968;
        case 0x1ce96cu: goto label_1ce96c;
        case 0x1ce970u: goto label_1ce970;
        case 0x1ce974u: goto label_1ce974;
        case 0x1ce978u: goto label_1ce978;
        case 0x1ce97cu: goto label_1ce97c;
        case 0x1ce980u: goto label_1ce980;
        case 0x1ce984u: goto label_1ce984;
        case 0x1ce988u: goto label_1ce988;
        case 0x1ce98cu: goto label_1ce98c;
        case 0x1ce990u: goto label_1ce990;
        case 0x1ce994u: goto label_1ce994;
        case 0x1ce998u: goto label_1ce998;
        case 0x1ce99cu: goto label_1ce99c;
        case 0x1ce9a0u: goto label_1ce9a0;
        case 0x1ce9a4u: goto label_1ce9a4;
        case 0x1ce9a8u: goto label_1ce9a8;
        case 0x1ce9acu: goto label_1ce9ac;
        case 0x1ce9b0u: goto label_1ce9b0;
        case 0x1ce9b4u: goto label_1ce9b4;
        case 0x1ce9b8u: goto label_1ce9b8;
        case 0x1ce9bcu: goto label_1ce9bc;
        case 0x1ce9c0u: goto label_1ce9c0;
        case 0x1ce9c4u: goto label_1ce9c4;
        case 0x1ce9c8u: goto label_1ce9c8;
        case 0x1ce9ccu: goto label_1ce9cc;
        case 0x1ce9d0u: goto label_1ce9d0;
        case 0x1ce9d4u: goto label_1ce9d4;
        case 0x1ce9d8u: goto label_1ce9d8;
        case 0x1ce9dcu: goto label_1ce9dc;
        case 0x1ce9e0u: goto label_1ce9e0;
        case 0x1ce9e4u: goto label_1ce9e4;
        case 0x1ce9e8u: goto label_1ce9e8;
        case 0x1ce9ecu: goto label_1ce9ec;
        case 0x1ce9f0u: goto label_1ce9f0;
        case 0x1ce9f4u: goto label_1ce9f4;
        case 0x1ce9f8u: goto label_1ce9f8;
        case 0x1ce9fcu: goto label_1ce9fc;
        case 0x1cea00u: goto label_1cea00;
        case 0x1cea04u: goto label_1cea04;
        case 0x1cea08u: goto label_1cea08;
        default: break;
    }

    ctx->pc = 0x1ce928u;

label_1ce928:
    // 0x1ce928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ce928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1ce92c:
    // 0x1ce92c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1ce92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1ce930:
    // 0x1ce930: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ce930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1ce934:
    // 0x1ce934: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce934u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ce938:
    // 0x1ce938: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ce938u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ce93c:
    // 0x1ce93c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ce93cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1ce940:
    // 0x1ce940: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ce940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ce944:
    // 0x1ce944: 0xc073b70  jal         func_1CEDC0
label_1ce948:
    if (ctx->pc == 0x1CE948u) {
        ctx->pc = 0x1CE94Cu;
        goto label_1ce94c;
    }
    ctx->pc = 0x1CE944u;
    SET_GPR_U32(ctx, 31, 0x1CE94Cu);
    ctx->pc = 0x1CEDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEDC0u, 0x1CE944u, 0x1CE94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE94Cu;
label_1ce94c:
    // 0x1ce94c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce94cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce950:
    // 0x1ce950: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ce950u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1ce954:
    // 0x1ce954: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ce954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1ce958:
    // 0x1ce958: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1ce95c:
    if (ctx->pc == 0x1CE95Cu) {
        ctx->pc = 0x1CE960u;
        goto label_1ce960;
    }
    ctx->pc = 0x1CE958u;
    {
        const bool branch_taken_0x1ce958 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce958) {
            ctx->pc = 0x1CE97Cu;
            goto label_1ce97c;
        }
    }
    ctx->pc = 0x1CE960u;
label_1ce960:
    // 0x1ce960: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce960u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1ce964:
    // 0x1ce964: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ce964u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1ce968:
    // 0x1ce968: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1ce968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1ce96c:
    // 0x1ce96c: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1ce96cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
label_1ce970:
    // 0x1ce970: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ce970u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1ce974:
    // 0x1ce974: 0x1000001e  b           . + 4 + (0x1E << 2)
label_1ce978:
    if (ctx->pc == 0x1CE978u) {
        ctx->pc = 0x1CE97Cu;
        goto label_1ce97c;
    }
    ctx->pc = 0x1CE974u;
    {
        const bool branch_taken_0x1ce974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce974) {
            ctx->pc = 0x1CE9F0u;
            goto label_1ce9f0;
        }
    }
    ctx->pc = 0x1CE97Cu;
label_1ce97c:
    // 0x1ce97c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ce97cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1ce980:
    // 0x1ce980: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1ce980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1ce984:
    // 0x1ce984: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1ce984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1ce988:
    // 0x1ce988: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1ce988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1ce98c:
    // 0x1ce98c: 0x1e0f809  jalr        $t7
label_1ce990:
    if (ctx->pc == 0x1CE990u) {
        ctx->pc = 0x1CE994u;
        goto label_1ce994;
    }
    ctx->pc = 0x1CE98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CE994u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE98Cu, 0x1CE994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE994u;
label_1ce994:
    // 0x1ce994: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce994u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce998:
    // 0x1ce998: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ce998u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1ce99c:
    // 0x1ce99c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ce99cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ce9a0:
    // 0x1ce9a0: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
label_1ce9a4:
    if (ctx->pc == 0x1CE9A4u) {
        ctx->pc = 0x1CE9A8u;
        goto label_1ce9a8;
    }
    ctx->pc = 0x1CE9A0u;
    {
        const bool branch_taken_0x1ce9a0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ce9a0) {
            ctx->pc = 0x1CE9B8u;
            goto label_1ce9b8;
        }
    }
    ctx->pc = 0x1CE9A8u;
label_1ce9a8:
    // 0x1ce9a8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ce9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ce9ac:
    // 0x1ce9ac: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ce9acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1ce9b0:
    // 0x1ce9b0: 0x1000000f  b           . + 4 + (0xF << 2)
label_1ce9b4:
    if (ctx->pc == 0x1CE9B4u) {
        ctx->pc = 0x1CE9B8u;
        goto label_1ce9b8;
    }
    ctx->pc = 0x1CE9B0u;
    {
        const bool branch_taken_0x1ce9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce9b0) {
            ctx->pc = 0x1CE9F0u;
            goto label_1ce9f0;
        }
    }
    ctx->pc = 0x1CE9B8u;
label_1ce9b8:
    // 0x1ce9b8: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1ce9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1ce9bc:
    // 0x1ce9bc: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ce9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ce9c0:
    // 0x1ce9c0: 0xc073ba7  jal         func_1CEE9C
label_1ce9c4:
    if (ctx->pc == 0x1CE9C4u) {
        ctx->pc = 0x1CE9C8u;
        goto label_1ce9c8;
    }
    ctx->pc = 0x1CE9C0u;
    SET_GPR_U32(ctx, 31, 0x1CE9C8u);
    ctx->pc = 0x1CEE9Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE9Cu, 0x1CE9C0u, 0x1CE9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE9C8u;
label_1ce9c8:
    // 0x1ce9c8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce9c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce9cc:
    // 0x1ce9cc: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ce9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1ce9d0:
    // 0x1ce9d0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ce9d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ce9d4:
    // 0x1ce9d4: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
label_1ce9d8:
    if (ctx->pc == 0x1CE9D8u) {
        ctx->pc = 0x1CE9DCu;
        goto label_1ce9dc;
    }
    ctx->pc = 0x1CE9D4u;
    {
        const bool branch_taken_0x1ce9d4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ce9d4) {
            ctx->pc = 0x1CE9ECu;
            goto label_1ce9ec;
        }
    }
    ctx->pc = 0x1CE9DCu;
label_1ce9dc:
    // 0x1ce9dc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ce9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ce9e0:
    // 0x1ce9e0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ce9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1ce9e4:
    // 0x1ce9e4: 0x10000002  b           . + 4 + (0x2 << 2)
label_1ce9e8:
    if (ctx->pc == 0x1CE9E8u) {
        ctx->pc = 0x1CE9ECu;
        goto label_1ce9ec;
    }
    ctx->pc = 0x1CE9E4u;
    {
        const bool branch_taken_0x1ce9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce9e4) {
            ctx->pc = 0x1CE9F0u;
            goto label_1ce9f0;
        }
    }
    ctx->pc = 0x1CE9ECu;
label_1ce9ec:
    // 0x1ce9ec: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1ce9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1ce9f0:
    // 0x1ce9f0: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1ce9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1ce9f4:
    // 0x1ce9f4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce9f4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ce9f8:
    // 0x1ce9f8: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1ce9f8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ce9fc:
    // 0x1ce9fc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ce9fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cea00:
    // 0x1cea00: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cea00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cea04:
    // 0x1cea04: 0x3e00008  jr          $ra
label_1cea08:
    if (ctx->pc == 0x1CEA08u) {
        ctx->pc = 0x1CEA0Cu;
        goto label_fallthrough_0x1cea04;
    }
    ctx->pc = 0x1CEA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cea04:
    ctx->pc = 0x1CEA0Cu;
}
