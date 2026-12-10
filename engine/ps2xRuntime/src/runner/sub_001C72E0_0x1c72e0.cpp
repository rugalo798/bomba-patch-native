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

// Function: sub_001C72E0
// Address: 0x1c72e0 - 0x1c74e0
void sub_001C72E0_0x1c72e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C72E0_0x1c72e0");
#endif

    switch (ctx->pc) {
        case 0x1c7344u: goto label_1c7344;
        case 0x1c7360u: goto label_1c7360;
        case 0x1c73b8u: goto label_1c73b8;
        case 0x1c73f0u: goto label_1c73f0;
        case 0x1c7428u: goto label_1c7428;
        case 0x1c7448u: goto label_1c7448;
        case 0x1c748cu: goto label_1c748c;
        case 0x1c74a8u: goto label_1c74a8;
        case 0x1c74b0u: goto label_1c74b0;
        default: break;
    }

    ctx->pc = 0x1c72e0u;

    // 0x1c72e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1c72e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1c72e4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c72e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c72e8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c72e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c72ec: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c72ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c72f0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c72f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c72f4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c72f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c72f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c72f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c72fc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1c72fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7300: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c7300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c7304: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c7304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c7308: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c7308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c730c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c730cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c7310: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1c7310u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7314: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c7314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c7318: 0x90870004  lbu         $a3, 0x4($a0)
    ctx->pc = 0x1c7318u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c731c: 0x90860005  lbu         $a2, 0x5($a0)
    ctx->pc = 0x1c731cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1c7320: 0x90850006  lbu         $a1, 0x6($a0)
    ctx->pc = 0x1c7320u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1c7324: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x1c7324u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x1c7328: 0x8c91000c  lw          $s1, 0xC($a0)
    ctx->pc = 0x1c7328u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c732c: 0xa3a700d0  sb          $a3, 0xD0($sp)
    ctx->pc = 0x1c732cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 7));
    // 0x1c7330: 0xa3a600d1  sb          $a2, 0xD1($sp)
    ctx->pc = 0x1c7330u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 209), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c7334: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7334u;
    {
        const bool branch_taken_0x1c7334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7334u;
        // 0x1c7338: 0xa3a500d2  sb          $a1, 0xD2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 210), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7334) {
            ctx->pc = 0x1C7344u;
            goto label_1c7344;
        }
    }
    ctx->pc = 0x1C733Cu;
    // 0x1c733c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C733Cu;
    {
        const bool branch_taken_0x1c733c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C733Cu;
        // 0x1c7340: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c733c) {
            ctx->pc = 0x1C7348u;
            goto label_1c7348;
        }
    }
    ctx->pc = 0x1C7344u;
label_1c7344:
    // 0x1c7344: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c7344u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c7348:
    // 0x1c7348: 0xa3a200d3  sb          $v0, 0xD3($sp)
    ctx->pc = 0x1c7348u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 211), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c734c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c734cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7350: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x1c7350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x1c7354: 0xdfa600d0  ld          $a2, 0xD0($sp)
    ctx->pc = 0x1c7354u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c7358: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7358u;
    SET_GPR_U32(ctx, 31, 0x1C7360u);
    ctx->pc = 0x1C735Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7358u;
    // 0x1c735c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7358u, 0x1C7360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7360u;
label_1c7360:
    // 0x1c7360: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1c7360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1c7364: 0x27a500b4  addiu       $a1, $sp, 0xB4
    ctx->pc = 0x1c7364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1c7368: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x1c7368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
    // 0x1c736c: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x1c736cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c7370: 0x96460002  lhu         $a2, 0x2($s2)
    ctx->pc = 0x1c7370u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1c7374: 0x27a300bc  addiu       $v1, $sp, 0xBC
    ctx->pc = 0x1c7374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1c7378: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c7378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c737c: 0x24d70001  addiu       $s7, $a2, 0x1
    ctx->pc = 0x1c737cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1c7380: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x1c7380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x1c7384: 0x17082a  slt         $at, $zero, $s7
    ctx->pc = 0x1c7384u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1c7388: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1c7388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1c738c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c738cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c7390: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1c7390u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1c7394: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1c7394u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1c7398: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1c7398u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1c739c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1c739cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1c73a0: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1c73a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1c73a4: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x1c73a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x1c73a8: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x1C73A8u;
    {
        const bool branch_taken_0x1c73a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C73ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C73A8u;
        // 0x1c73ac: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c73a8) {
            ctx->pc = 0x1C74A0u;
            goto label_1c74a0;
        }
    }
    ctx->pc = 0x1C73B0u;
    // 0x1c73b0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c73b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73b4: 0x27be00a4  addiu       $fp, $sp, 0xA4
    ctx->pc = 0x1c73b4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_1c73b8:
    // 0x1c73b8: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C73B8u;
    {
        const bool branch_taken_0x1c73b8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1C73BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C73B8u;
        // 0x1c73bc: 0x32140001  andi        $s4, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c73b8) {
            ctx->pc = 0x1C73CCu;
            goto label_1c73cc;
        }
    }
    ctx->pc = 0x1C73C0u;
    // 0x1c73c0: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C73C0u;
    {
        const bool branch_taken_0x1c73c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c73c0) {
            ctx->pc = 0x1C73CCu;
            goto label_1c73cc;
        }
    }
    ctx->pc = 0x1C73C8u;
    // 0x1c73c8: 0x2694fffe  addiu       $s4, $s4, -0x2
    ctx->pc = 0x1c73c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
label_1c73cc:
    // 0x1c73cc: 0x12200036  beqz        $s1, . + 4 + (0x36 << 2)
    ctx->pc = 0x1C73CCu;
    {
        const bool branch_taken_0x1c73cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C73D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C73CCu;
        // 0x1c73d0: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c73cc) {
            ctx->pc = 0x1C74A8u;
            goto label_1c74a8;
        }
    }
    ctx->pc = 0x1C73D4u;
    // 0x1c73d4: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x1c73d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c73d8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c73d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c73dc: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1c73dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1c73e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c73e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c73e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c73e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c73e8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1c73e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1c73ec: 0x0  nop
    ctx->pc = 0x1c73ecu;
    // NOP
label_1c73f0:
    // 0x1c73f0: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x1c73f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x1c73f4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1c73f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c73f8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c73f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c73fc: 0x245300b0  addiu       $s3, $v0, 0xB0
    ctx->pc = 0x1c73fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1c7400: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1c7400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c7404: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x1c7404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1c7408: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c7408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c740c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c740cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7410: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1c7410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1c7414: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1c7414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7418: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x1c7418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1c741c: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1c741cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7420: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C7420u;
    SET_GPR_U32(ctx, 31, 0x1C7428u);
    ctx->pc = 0x1C7424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7420u;
    // 0x1c7424: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C7420u, 0x1C7428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7428u;
label_1c7428:
    // 0x1c7428: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x1c7428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1c742c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c742cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c7430: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c7430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c7434: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1c7434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c7438: 0xe44000d8  swc1        $f0, 0xD8($v0)
    ctx->pc = 0x1c7438u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 216), bits); }
    // 0x1c743c: 0x27a600d8  addiu       $a2, $sp, 0xD8
    ctx->pc = 0x1c743cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1c7440: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C7440u;
    SET_GPR_U32(ctx, 31, 0x1C7448u);
    ctx->pc = 0x1C7444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7440u;
    // 0x1c7444: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C7440u, 0x1C7448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7448u;
label_1c7448:
    // 0x1c7448: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7448u;
    {
        const bool branch_taken_0x1c7448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7448) {
            ctx->pc = 0x1C7458u;
            goto label_1c7458;
        }
    }
    ctx->pc = 0x1C7450u;
    // 0x1c7450: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x1c7450u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c7454: 0x0  nop
    ctx->pc = 0x1c7454u;
    // NOP
label_1c7458:
    // 0x1c7458: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x1c7458u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c745c: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1c745cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c7460: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c7460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7464: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1c7464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1c7468: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c7468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c746c: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1c746cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c7470: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c7470u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c7474: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c7474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c7478: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c7478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c747c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c747cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c7480: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c7480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c7484: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7484u;
    SET_GPR_U32(ctx, 31, 0x1C748Cu);
    ctx->pc = 0x1C7488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7484u;
    // 0x1c7488: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7484u, 0x1C748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C748Cu;
label_1c748c:
    // 0x1c748c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c748cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c7490: 0x217182a  slt         $v1, $s0, $s7
    ctx->pc = 0x1c7490u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1c7494: 0x1460ffc8  bnez        $v1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1C7494u;
    {
        const bool branch_taken_0x1c7494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7494u;
        // 0x1c7498: 0x26b50018  addiu       $s5, $s5, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7494) {
            ctx->pc = 0x1C73B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c73b8;
        }
    }
    ctx->pc = 0x1C749Cu;
    // 0x1c749c: 0x0  nop
    ctx->pc = 0x1c749cu;
    // NOP
label_1c74a0:
    // 0x1c74a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C74A0u;
    {
        const bool branch_taken_0x1c74a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c74a0) {
            ctx->pc = 0x1C74B0u;
            goto label_1c74b0;
        }
    }
    ctx->pc = 0x1C74A8u;
label_1c74a8:
    // 0x1c74a8: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1C74A8u;
    {
        const bool branch_taken_0x1c74a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C74ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C74A8u;
        // 0x1c74ac: 0x951821  addu        $v1, $a0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c74a8) {
            ctx->pc = 0x1C73F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c73f0;
        }
    }
    ctx->pc = 0x1C74B0u;
label_1c74b0:
    // 0x1c74b0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c74b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c74b4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c74b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c74b8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c74b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c74bc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c74bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c74c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c74c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c74c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c74c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c74c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c74c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c74cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c74ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c74d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c74d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c74d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c74d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c74d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C74D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C74DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C74D8u;
        // 0x1c74dc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C74D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C74E0u;
}
