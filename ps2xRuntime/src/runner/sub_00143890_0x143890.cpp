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

// Function: sub_00143890
// Address: 0x143890 - 0x143a80
void sub_00143890_0x143890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143890_0x143890");
#endif

    switch (ctx->pc) {
        case 0x143920u: goto label_143920;
        case 0x143930u: goto label_143930;
        case 0x143938u: goto label_143938;
        case 0x1439b4u: goto label_1439b4;
        case 0x1439c4u: goto label_1439c4;
        case 0x1439ecu: goto label_1439ec;
        case 0x143a18u: goto label_143a18;
        case 0x143a68u: goto label_143a68;
        case 0x143a70u: goto label_143a70;
        case 0x143a78u: goto label_143a78;
        default: break;
    }

    ctx->pc = 0x143890u;

    // 0x143890: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x143890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x143894: 0x8f8e8d28  lw          $t6, -0x72D8($gp)
    ctx->pc = 0x143894u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937896)));
    // 0x143898: 0xe7ba0130  swc1        $f26, 0x130($sp)
    ctx->pc = 0x143898u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x14389c: 0xe7b9012c  swc1        $f25, 0x12C($sp)
    ctx->pc = 0x14389cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 300), bits); }
    // 0x1438a0: 0xe7b80128  swc1        $f24, 0x128($sp)
    ctx->pc = 0x1438a0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x1438a4: 0xe7b70124  swc1        $f23, 0x124($sp)
    ctx->pc = 0x1438a4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x1438a8: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x1438a8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1438ac: 0xe7b5011c  swc1        $f21, 0x11C($sp)
    ctx->pc = 0x1438acu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    // 0x1438b0: 0xe7b40118  swc1        $f20, 0x118($sp)
    ctx->pc = 0x1438b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x1438b4: 0x46006646  mov.s       $f25, $f12
    ctx->pc = 0x1438b4u;
    ctx->f[25] = FPU_MOV_S(ctx->f[12]);
    // 0x1438b8: 0xffb000e0  sd          $s0, 0xE0($sp)
    ctx->pc = 0x1438b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 16));
    // 0x1438bc: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x1438bcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x1438c0: 0xffb40100  sd          $s4, 0x100($sp)
    ctx->pc = 0x1438c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 20));
    // 0x1438c4: 0x46007686  mov.s       $f26, $f14
    ctx->pc = 0x1438c4u;
    ctx->f[26] = FPU_MOV_S(ctx->f[14]);
    // 0x1438c8: 0xffb100e8  sd          $s1, 0xE8($sp)
    ctx->pc = 0x1438c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 17));
    // 0x1438cc: 0x46007d86  mov.s       $f22, $f15
    ctx->pc = 0x1438ccu;
    ctx->f[22] = FPU_MOV_S(ctx->f[15]);
    // 0x1438d0: 0xffb200f0  sd          $s2, 0xF0($sp)
    ctx->pc = 0x1438d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 18));
    // 0x1438d4: 0x460085c6  mov.s       $f23, $f16
    ctx->pc = 0x1438d4u;
    ctx->f[23] = FPU_MOV_S(ctx->f[16]);
    // 0x1438d8: 0xffb300f8  sd          $s3, 0xF8($sp)
    ctx->pc = 0x1438d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 19));
    // 0x1438dc: 0x46008e06  mov.s       $f24, $f17
    ctx->pc = 0x1438dcu;
    ctx->f[24] = FPU_MOV_S(ctx->f[17]);
    // 0x1438e0: 0xffb50108  sd          $s5, 0x108($sp)
    ctx->pc = 0x1438e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 21));
    // 0x1438e4: 0x46009506  mov.s       $f20, $f18
    ctx->pc = 0x1438e4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[18]);
    // 0x1438e8: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x1438e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x1438ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1438ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1438f0: 0x11c0004d  beqz        $t6, . + 4 + (0x4D << 2)
    ctx->pc = 0x1438F0u;
    {
        const bool branch_taken_0x1438f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1438F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1438F0u;
        // 0x1438f4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1438f0) {
            ctx->pc = 0x143A28u;
            goto label_143a28;
        }
    }
    ctx->pc = 0x1438F8u;
    // 0x1438f8: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1438f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1438fc: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x1438fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x143900: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x143900u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x143904: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x143904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x143908: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x143908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14390c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14390cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143910: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x143910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x143914: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x143914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143918: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x143918u;
    SET_GPR_U32(ctx, 31, 0x143920u);
    ctx->pc = 0x14391Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143918u;
    // 0x14391c: 0x25f50044  addiu       $s5, $t7, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x143918u, 0x143920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143920u;
label_143920:
    // 0x143920: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x143920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143924: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x143924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143928: 0xc077280  jal         func_1DCA00
    ctx->pc = 0x143928u;
    SET_GPR_U32(ctx, 31, 0x143930u);
    ctx->pc = 0x14392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143928u;
    // 0x14392c: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA00u, 0x143928u, 0x143930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143930u;
label_143930:
    // 0x143930: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x143930u;
    SET_GPR_U32(ctx, 31, 0x143938u);
    ctx->pc = 0x143934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143930u;
    // 0x143934: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x143930u, 0x143938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143938u;
label_143938:
    // 0x143938: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143938u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14393c: 0xe7b90000  swc1        $f25, 0x0($sp)
    ctx->pc = 0x14393cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x143940: 0x25efa8c8  addiu       $t7, $t7, -0x5738
    ctx->pc = 0x143940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944968));
    // 0x143944: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x143944u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x143948: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x143948u;
    { uint32_t bits = FAST_READ32(0x37A8C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14394c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x14394cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143950: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x143950u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x143954: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143954u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143958: 0x4601a840  add.s       $f1, $f21, $f1
    ctx->pc = 0x143958u;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[1]);
    // 0x14395c: 0x25efa8cc  addiu       $t7, $t7, -0x5734
    ctx->pc = 0x14395cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944972));
    // 0x143960: 0xe7b70034  swc1        $f23, 0x34($sp)
    ctx->pc = 0x143960u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x143964: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x143964u;
    { uint32_t bits = FAST_READ32(0x37A8CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x143968: 0xe7b80038  swc1        $f24, 0x38($sp)
    ctx->pc = 0x143968u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x14396c: 0x240f0621  addiu       $t7, $zero, 0x621
    ctx->pc = 0x14396cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1569));
    // 0x143970: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x143970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x143974: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x143974u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x143978: 0xe7ba003c  swc1        $f26, 0x3C($sp)
    ctx->pc = 0x143978u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x14397c: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x14397cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x143980: 0xe7b40024  swc1        $f20, 0x24($sp)
    ctx->pc = 0x143980u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x143984: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x143984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x143988: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x143988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x14398c: 0x18400026  blez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x14398Cu;
    {
        const bool branch_taken_0x14398c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x143990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14398Cu;
        // 0x143990: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14398c) {
            ctx->pc = 0x143A28u;
            goto label_143a28;
        }
    }
    ctx->pc = 0x143994u;
    // 0x143994: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143994u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143998: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x143998u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x14399c: 0x25efa8d0  addiu       $t7, $t7, -0x5730
    ctx->pc = 0x14399cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944976));
    // 0x1439a0: 0xc5f70000  lwc1        $f23, 0x0($t7)
    ctx->pc = 0x1439a0u;
    { uint32_t bits = FAST_READ32(0x37A8D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1439a4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1439a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1439a8: 0x25efa8d4  addiu       $t7, $t7, -0x572C
    ctx->pc = 0x1439a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944980));
    // 0x1439ac: 0xc5f60000  lwc1        $f22, 0x0($t7)
    ctx->pc = 0x1439acu;
    { uint32_t bits = FAST_READ32(0x37A8D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1439b0: 0x2518021  addu        $s0, $s2, $s1
    ctx->pc = 0x1439b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_1439b4:
    // 0x1439b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1439b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1439b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1439b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1439bc: 0xc068e74  jal         func_1A39D0
    ctx->pc = 0x1439BCu;
    SET_GPR_U32(ctx, 31, 0x1439C4u);
    ctx->pc = 0x1439C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1439BCu;
    // 0x1439c0: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A39D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A39D0u, 0x1439BCu, 0x1439C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1439C4u;
label_1439c4:
    // 0x1439c4: 0x8faf00d0  lw          $t7, 0xD0($sp)
    ctx->pc = 0x1439c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1439c8: 0x51e00018  beql        $t7, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1439C8u;
    {
        const bool branch_taken_0x1439c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1439c8) {
            ctx->pc = 0x1439CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1439C8u;
            // 0x1439cc: 0xdfb000e0  ld          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x143A2Cu;
            goto label_143a2c;
        }
    }
    ctx->pc = 0x1439D0u;
    // 0x1439d0: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1439D0u;
    {
        const bool branch_taken_0x1439d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1439d0) {
            ctx->pc = 0x1439D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1439D0u;
            // 0x1439d4: 0x22f8821  addu        $s1, $s1, $t7 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x143A1Cu;
            goto label_143a1c;
        }
    }
    ctx->pc = 0x1439D8u;
    // 0x1439d8: 0x16800025  bnez        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x1439D8u;
    {
        const bool branch_taken_0x1439d8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1439DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1439D8u;
        // 0x1439dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1439d8) {
            ctx->pc = 0x143A70u;
            goto label_143a70;
        }
    }
    ctx->pc = 0x1439E0u;
    // 0x1439e0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1439e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1439e4: 0xc068f08  jal         func_1A3C20
    ctx->pc = 0x1439E4u;
    SET_GPR_U32(ctx, 31, 0x1439ECu);
    ctx->pc = 0x1439E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1439E4u;
    // 0x1439e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3C20u, 0x1439E4u, 0x1439ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1439ECu;
label_1439ec:
    // 0x1439ec: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x1439ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1439f0: 0x820f0000  lb          $t7, 0x0($s0)
    ctx->pc = 0x1439f0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1439f4: 0x5e0001c  bltz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1439F4u;
    {
        const bool branch_taken_0x1439f4 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1439F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1439F4u;
        // 0x1439f8: 0x46140001  sub.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1439f4) {
            ctx->pc = 0x143A68u;
            goto label_143a68;
        }
    }
    ctx->pc = 0x1439FCu;
    // 0x1439fc: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1439fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x143a00: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x143A00u;
    {
        const bool branch_taken_0x143a00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x143A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143A00u;
        // 0x143a04: 0x8faf00d0  lw          $t7, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143a00) {
            ctx->pc = 0x143A18u;
            goto label_143a18;
        }
    }
    ctx->pc = 0x143A08u;
    // 0x143a08: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x143a08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x143a0c: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x143a0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x143a10: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x143a10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x143a14: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x143a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_143a18:
    // 0x143a18: 0x22f8821  addu        $s1, $s1, $t7
    ctx->pc = 0x143a18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_143a1c:
    // 0x143a1c: 0x233782a  slt         $t7, $s1, $s3
    ctx->pc = 0x143a1cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x143a20: 0x15e0ffe4  bnez        $t7, . + 4 + (-0x1C << 2)
    ctx->pc = 0x143A20u;
    {
        const bool branch_taken_0x143a20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x143A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143A20u;
        // 0x143a24: 0x2518021  addu        $s0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143a20) {
            ctx->pc = 0x1439B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1439b4;
        }
    }
    ctx->pc = 0x143A28u;
label_143a28:
    // 0x143a28: 0xdfb000e0  ld          $s0, 0xE0($sp)
    ctx->pc = 0x143a28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_143a2c:
    // 0x143a2c: 0xdfb100e8  ld          $s1, 0xE8($sp)
    ctx->pc = 0x143a2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x143a30: 0xdfb200f0  ld          $s2, 0xF0($sp)
    ctx->pc = 0x143a30u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x143a34: 0xdfb300f8  ld          $s3, 0xF8($sp)
    ctx->pc = 0x143a34u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x143a38: 0xdfb40100  ld          $s4, 0x100($sp)
    ctx->pc = 0x143a38u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x143a3c: 0xdfb50108  ld          $s5, 0x108($sp)
    ctx->pc = 0x143a3cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x143a40: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x143a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x143a44: 0xc7ba0130  lwc1        $f26, 0x130($sp)
    ctx->pc = 0x143a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x143a48: 0xc7b9012c  lwc1        $f25, 0x12C($sp)
    ctx->pc = 0x143a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x143a4c: 0xc7b80128  lwc1        $f24, 0x128($sp)
    ctx->pc = 0x143a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x143a50: 0xc7b70124  lwc1        $f23, 0x124($sp)
    ctx->pc = 0x143a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x143a54: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x143a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x143a58: 0xc7b5011c  lwc1        $f21, 0x11C($sp)
    ctx->pc = 0x143a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x143a5c: 0xc7b40118  lwc1        $f20, 0x118($sp)
    ctx->pc = 0x143a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x143a60: 0x3e00008  jr          $ra
    ctx->pc = 0x143A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143A60u;
        // 0x143a64: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143A68u;
label_143a68:
    // 0x143a68: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x143A68u;
    {
        const bool branch_taken_0x143a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143A68u;
        // 0x143a6c: 0x8faf00d0  lw          $t7, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143a68) {
            ctx->pc = 0x143A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143a18;
        }
    }
    ctx->pc = 0x143A70u;
label_143a70:
    // 0x143a70: 0xc068f08  jal         func_1A3C20
    ctx->pc = 0x143A70u;
    SET_GPR_U32(ctx, 31, 0x143A78u);
    ctx->pc = 0x143A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143A70u;
    // 0x143a74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3C20u, 0x143A70u, 0x143A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143A78u;
label_143a78:
    // 0x143a78: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x143A78u;
    {
        const bool branch_taken_0x143a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143A78u;
        // 0x143a7c: 0x8faf00d0  lw          $t7, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143a78) {
            ctx->pc = 0x143A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143a18;
        }
    }
    ctx->pc = 0x143A80u;
}
