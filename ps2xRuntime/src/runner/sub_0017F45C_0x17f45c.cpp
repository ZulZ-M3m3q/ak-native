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

// Function: sub_0017F45C
// Address: 0x17f45c - 0x17f570
void sub_0017F45C_0x17f45c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F45C_0x17f45c");
#endif

    switch (ctx->pc) {
        case 0x17f4a0u: goto label_17f4a0;
        case 0x17f4c0u: goto label_17f4c0;
        case 0x17f524u: goto label_17f524;
        case 0x17f544u: goto label_17f544;
        case 0x17f558u: goto label_17f558;
        default: break;
    }

    ctx->pc = 0x17f45cu;

    // 0x17f45c: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x17f45cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x17f460: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x17f460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x17f464: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x17f464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x17f468: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f468u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f46c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f46cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f470: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f470u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f474: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f474u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f478: 0x8ded004c  lw          $t5, 0x4C($t7)
    ctx->pc = 0x17f478u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x17f47c: 0x8dcf00b4  lw          $t7, 0xB4($t6)
    ctx->pc = 0x17f47cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 180)));
    // 0x17f480: 0x1af001a  div         $zero, $t5, $t7
    ctx->pc = 0x17f480u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17f484: 0x7012  mflo        $t6
    ctx->pc = 0x17f484u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x17f488: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17F488u;
    {
        const bool branch_taken_0x17f488 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f488) {
            ctx->pc = 0x17F48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17F488u;
            // 0x17f48c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17F490u;
            goto label_17f490;
        }
    }
    ctx->pc = 0x17F490u;
label_17f490:
    // 0x17f490: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x17f490u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f494: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x17f494u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x17f498: 0xe7c00004  swc1        $f0, 0x4($fp)
    ctx->pc = 0x17f498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 4), bits); }
    // 0x17f49c: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x17f49cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_17f4a0:
    // 0x17f4a0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f4a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f4a4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17f4a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17f4a8: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17f4a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17f4ac: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17f4acu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17f4b0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17F4B0u;
    {
        const bool branch_taken_0x17f4b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f4b0) {
            ctx->pc = 0x17F4C0u;
            goto label_17f4c0;
        }
    }
    ctx->pc = 0x17F4B8u;
    // 0x17f4b8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x17F4B8u;
    {
        const bool branch_taken_0x17f4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f4b8) {
            ctx->pc = 0x17F558u;
            goto label_17f558;
        }
    }
    ctx->pc = 0x17F4C0u;
label_17f4c0:
    // 0x17f4c0: 0xc7c10008  lwc1        $f1, 0x8($fp)
    ctx->pc = 0x17f4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f4c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17f4c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17f4c8: 0xc7c00004  lwc1        $f0, 0x4($fp)
    ctx->pc = 0x17f4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f4cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x17f4ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x17f4d0: 0xe7c00010  swc1        $f0, 0x10($fp)
    ctx->pc = 0x17f4d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 16), bits); }
    // 0x17f4d4: 0xafc00014  sw          $zero, 0x14($fp)
    ctx->pc = 0x17f4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
    // 0x17f4d8: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x17f4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
    // 0x17f4dc: 0xafc00020  sw          $zero, 0x20($fp)
    ctx->pc = 0x17f4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 0));
    // 0x17f4e0: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x17f4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
    // 0x17f4e4: 0xc7c00004  lwc1        $f0, 0x4($fp)
    ctx->pc = 0x17f4e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f4e8: 0xe7c00028  swc1        $f0, 0x28($fp)
    ctx->pc = 0x17f4e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 40), bits); }
    // 0x17f4ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f4f0: 0xc5e00050  lwc1        $f0, 0x50($t7)
    ctx->pc = 0x17f4f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f4f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x17f4f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x17f4f8: 0xe7c0002c  swc1        $f0, 0x2C($fp)
    ctx->pc = 0x17f4f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 44), bits); }
    // 0x17f4fc: 0xc7809a34  lwc1        $f0, -0x65CC($gp)
    ctx->pc = 0x17f4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f500: 0xe7c00030  swc1        $f0, 0x30($fp)
    ctx->pc = 0x17f500u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 48), bits); }
    // 0x17f504: 0xc7809a34  lwc1        $f0, -0x65CC($gp)
    ctx->pc = 0x17f504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f508: 0xe7c00034  swc1        $f0, 0x34($fp)
    ctx->pc = 0x17f508u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 52), bits); }
    // 0x17f50c: 0xafc00038  sw          $zero, 0x38($fp)
    ctx->pc = 0x17f50cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 0));
    // 0x17f510: 0xafc0003c  sw          $zero, 0x3C($fp)
    ctx->pc = 0x17f510u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 0));
    // 0x17f514: 0xafc00050  sw          $zero, 0x50($fp)
    ctx->pc = 0x17f514u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 0));
    // 0x17f518: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17f518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f51c: 0xc05fd5c  jal         func_17F570
    ctx->pc = 0x17F51Cu;
    SET_GPR_U32(ctx, 31, 0x17F524u);
    ctx->pc = 0x17F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F570u, 0x17F51Cu, 0x17F524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F524u;
label_17f524:
    // 0x17f524: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x17f524u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f528: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17f528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17f52c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17f52cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17f530: 0xafcf0054  sw          $t7, 0x54($fp)
    ctx->pc = 0x17f530u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 84), GPR_U32(ctx, 15));
    // 0x17f534: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x17f534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x17f538: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17f538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f53c: 0xc066d3a  jal         func_19B4E8
    ctx->pc = 0x17F53Cu;
    SET_GPR_U32(ctx, 31, 0x17F544u);
    ctx->pc = 0x19B4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B4E8u, 0x17F53Cu, 0x17F544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F544u;
label_17f544:
    // 0x17f544: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17f544u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17f548: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17f548u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17f54c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17f54cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x17f550: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x17F550u;
    {
        const bool branch_taken_0x17f550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f550) {
            ctx->pc = 0x17F4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f4a0;
        }
    }
    ctx->pc = 0x17F558u;
label_17f558:
    // 0x17f558: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f558u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f55c: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x17f55cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f560: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x17f560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17f564: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x17f564u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17f568: 0x3e00008  jr          $ra
    ctx->pc = 0x17F568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F570u;
}
