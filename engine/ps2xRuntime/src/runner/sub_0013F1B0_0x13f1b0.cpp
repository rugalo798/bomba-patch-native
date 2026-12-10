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

// Function: sub_0013F1B0
// Address: 0x13f1b0 - 0x13f320
void sub_0013F1B0_0x13f1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F1B0_0x13f1b0");
#endif

    switch (ctx->pc) {
        case 0x13f264u: goto label_13f264;
        case 0x13f290u: goto label_13f290;
        case 0x13f2a0u: goto label_13f2a0;
        case 0x13f2e8u: goto label_13f2e8;
        default: break;
    }

    ctx->pc = 0x13f1b0u;

    // 0x13f1b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13f1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13f1b4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f1b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13f1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13f1bc: 0x3c066c03  lui         $a2, 0x6C03
    ctx->pc = 0x13f1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27651 << 16));
    // 0x13f1c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13f1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13f1c4: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x13f1c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x13f1c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13f1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13f1cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x13f1ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f1d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13f1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13f1d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x13f1d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f1d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13f1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13f1dc: 0x3c0a0400  lui         $t2, 0x400
    ctx->pc = 0x13f1dcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1024 << 16));
    // 0x13f1e0: 0x8c480940  lw          $t0, 0x940($v0)
    ctx->pc = 0x13f1e0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4E0940u));
    // 0x13f1e4: 0x3c091000  lui         $t1, 0x1000
    ctx->pc = 0x13f1e4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4096 << 16));
    // 0x13f1e8: 0x8f8c9b18  lw          $t4, -0x64E8($gp)
    ctx->pc = 0x13f1e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941464)));
    // 0x13f1ec: 0x26420010  addiu       $v0, $s2, 0x10
    ctx->pc = 0x13f1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x13f1f0: 0x1066825  or          $t5, $t0, $a2
    ctx->pc = 0x13f1f0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 8) | GPR_U64(ctx, 6));
    // 0x13f1f4: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x13f1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x13f1f8: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x13f1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x13f1fc: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x13f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x13f200: 0x34430003  ori         $v1, $v0, 0x3
    ctx->pc = 0x13f200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x13f204: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x13f204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x13f208: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13f208u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13f20c: 0x344b0101  ori         $t3, $v0, 0x101
    ctx->pc = 0x13f20cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x13f210: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13f210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13f214: 0x3c021400  lui         $v0, 0x1400
    ctx->pc = 0x13f214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5120 << 16));
    // 0x13f218: 0x34480014  ori         $t0, $v0, 0x14
    ctx->pc = 0x13f218u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    // 0x13f21c: 0x25820500  addiu       $v0, $t4, 0x500
    ctx->pc = 0x13f21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 1280));
    // 0x13f220: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x13f220u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x13f224: 0xacab0008  sw          $t3, 0x8($a1)
    ctx->pc = 0x13f224u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 11));
    // 0x13f228: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f22c: 0xacad000c  sw          $t5, 0xC($a1)
    ctx->pc = 0x13f22cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 13));
    // 0x13f230: 0x8ce70940  lw          $a3, 0x940($a3)
    ctx->pc = 0x13f230u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4E0940u));
    // 0x13f234: 0xea3825  or          $a3, $a3, $t2
    ctx->pc = 0x13f234u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 10));
    // 0x13f238: 0xfca90010  sd          $t1, 0x10($a1)
    ctx->pc = 0x13f238u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 9));
    // 0x13f23c: 0xaca70018  sw          $a3, 0x18($a1)
    ctx->pc = 0x13f23cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 7));
    // 0x13f240: 0xaca8001c  sw          $t0, 0x1C($a1)
    ctx->pc = 0x13f240u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 8));
    // 0x13f244: 0xdcc50940  ld          $a1, 0x940($a2)
    ctx->pc = 0x13f244u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x4E0940u));
    // 0x13f248: 0x9042da30  lbu         $v0, -0x25D0($v0)
    ctx->pc = 0x13f248u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DDA30u));
    // 0x13f24c: 0x38a50200  xori        $a1, $a1, 0x200
    ctx->pc = 0x13f24cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)512);
    // 0x13f250: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13F250u;
    {
        const bool branch_taken_0x13f250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F250u;
        // 0x13f254: 0xfc650940  sd          $a1, 0x940($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 2368), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f250) {
            ctx->pc = 0x13F264u;
            goto label_13f264;
        }
    }
    ctx->pc = 0x13F258u;
    // 0x13f258: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f25c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13F25Cu;
    {
        const bool branch_taken_0x13f25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F25Cu;
        // 0x13f260: 0x9042da31  lbu         $v0, -0x25CF($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294957617)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f25c) {
            ctx->pc = 0x13F268u;
            goto label_13f268;
        }
    }
    ctx->pc = 0x13F264u;
label_13f264:
    // 0x13f264: 0x92620044  lbu         $v0, 0x44($s3)
    ctx->pc = 0x13f264u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 68)));
label_13f268:
    // 0x13f268: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x13f268u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f26c: 0x8f83804c  lw          $v1, -0x7FB4($gp)
    ctx->pc = 0x13f26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934604)));
    // 0x13f270: 0x2410001e  addiu       $s0, $zero, 0x1E
    ctx->pc = 0x13f270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x13f274: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x13f274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x13f278: 0x45800b  movn        $s0, $v0, $a1
    ctx->pc = 0x13f278u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x13f27c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f280: 0x8c45d990  lw          $a1, -0x2670($v0)
    ctx->pc = 0x13f280u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4DD990u));
    // 0x13f284: 0x24710090  addiu       $s1, $v1, 0x90
    ctx->pc = 0x13f284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x13f288: 0xc05085c  jal         func_142170
    ctx->pc = 0x13F288u;
    SET_GPR_U32(ctx, 31, 0x13F290u);
    ctx->pc = 0x13F28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F288u;
    // 0x13f28c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142170u, 0x13F288u, 0x13F290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F290u;
label_13f290:
    // 0x13f290: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x13f290u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f294: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13f294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13f298: 0xc050858  jal         func_142160
    ctx->pc = 0x13F298u;
    SET_GPR_U32(ctx, 31, 0x13F2A0u);
    ctx->pc = 0x13F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F298u;
    // 0x13f29c: 0xaf829b20  sw          $v0, -0x64E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941472), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142160u, 0x13F298u, 0x13F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F2A0u;
label_13f2a0:
    // 0x13f2a0: 0xfe220020  sd          $v0, 0x20($s1)
    ctx->pc = 0x13f2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 2));
    // 0x13f2a4: 0x10283c  dsll32      $a1, $s0, 0
    ctx->pc = 0x13f2a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 0));
    // 0x13f2a8: 0xc6600058  lwc1        $f0, 0x58($s3)
    ctx->pc = 0x13f2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13f2ac: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f2b0: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x13f2b0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x13f2b4: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x13f2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
    // 0x13f2b8: 0xa35025  or          $t2, $a1, $v1
    ctx->pc = 0x13f2b8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x13f2bc: 0x3c086c09  lui         $t0, 0x6C09
    ctx->pc = 0x13f2bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)27657 << 16));
    // 0x13f2c0: 0x3c090400  lui         $t1, 0x400
    ctx->pc = 0x13f2c0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1024 << 16));
    // 0x13f2c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13f2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f2c8: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x13f2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x13f2cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x13f2ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f2d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13f2d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f2d4: 0xe620007c  swc1        $f0, 0x7C($s1)
    ctx->pc = 0x13f2d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 124), bits); }
    // 0x13f2d8: 0x8c420940  lw          $v0, 0x940($v0)
    ctx->pc = 0x13f2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2368)));
    // 0x13f2dc: 0x484025  or          $t0, $v0, $t0
    ctx->pc = 0x13f2dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x13f2e0: 0xc04ff68  jal         func_13FDA0
    ctx->pc = 0x13F2E0u;
    SET_GPR_U32(ctx, 31, 0x13F2E8u);
    ctx->pc = 0x13F2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F2E0u;
    // 0x13f2e4: 0x494825  or          $t1, $v0, $t1 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDA0u, 0x13F2E0u, 0x13F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F2E8u;
label_13f2e8:
    // 0x13f2e8: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13f2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13f2ec: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13f2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13f2f0: 0xdc840940  ld          $a0, 0x940($a0)
    ctx->pc = 0x13f2f0u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x4E0940u));
    // 0x13f2f4: 0x38840200  xori        $a0, $a0, 0x200
    ctx->pc = 0x13f2f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)512);
    // 0x13f2f8: 0xfc640940  sd          $a0, 0x940($v1)
    ctx->pc = 0x13f2f8u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4E0940u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4E0940u, _value); } while (0);
    // 0x13f2fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13f2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13f300: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13f300u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f304: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13f304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f308: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13f308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f30c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13f30cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f310: 0x3e00008  jr          $ra
    ctx->pc = 0x13F310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F310u;
        // 0x13f314: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F318u;
    // 0x13f318: 0x0  nop
    ctx->pc = 0x13f318u;
    // NOP
    // 0x13f31c: 0x0  nop
    ctx->pc = 0x13f31cu;
    // NOP
    ctx->pc = 0x13f320u;
}
