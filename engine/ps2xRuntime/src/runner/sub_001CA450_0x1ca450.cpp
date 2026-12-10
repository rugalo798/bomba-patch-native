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

// Function: sub_001CA450
// Address: 0x1ca450 - 0x1ca6c0
void sub_001CA450_0x1ca450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA450_0x1ca450");
#endif

    switch (ctx->pc) {
        case 0x1ca48cu: goto label_1ca48c;
        case 0x1ca4e4u: goto label_1ca4e4;
        case 0x1ca500u: goto label_1ca500;
        case 0x1ca52cu: goto label_1ca52c;
        case 0x1ca5c4u: goto label_1ca5c4;
        case 0x1ca66cu: goto label_1ca66c;
        case 0x1ca674u: goto label_1ca674;
        case 0x1ca684u: goto label_1ca684;
        case 0x1ca68cu: goto label_1ca68c;
        default: break;
    }

    ctx->pc = 0x1ca450u;

    // 0x1ca450: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1ca450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x1ca454: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1ca454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1ca458: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1ca458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1ca45c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ca45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ca460: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ca460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ca464: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ca464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ca468: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ca468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ca46c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ca46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ca470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ca470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ca474: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ca474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ca478: 0xdc63a5b8  ld          $v1, -0x5A48($v1)
    ctx->pc = 0x1ca478u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x50A5B8u));
    // 0x1ca47c: 0x10600083  beqz        $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x1CA47Cu;
    {
        const bool branch_taken_0x1ca47c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA47Cu;
        // 0x1ca480: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca47c) {
            ctx->pc = 0x1CA68Cu;
            goto label_1ca68c;
        }
    }
    ctx->pc = 0x1CA484u;
    // 0x1ca484: 0xc072a98  jal         func_1CAA60
    ctx->pc = 0x1CA484u;
    SET_GPR_U32(ctx, 31, 0x1CA48Cu);
    ctx->pc = 0x1CAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAA60u, 0x1CA484u, 0x1CA48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA48Cu;
label_1ca48c:
    // 0x1ca48c: 0xc6a10010  lwc1        $f1, 0x10($s5)
    ctx->pc = 0x1ca48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca490: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ca490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ca494: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ca494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ca498: 0x27b20130  addiu       $s2, $sp, 0x130
    ctx->pc = 0x1ca498u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1ca49c: 0x27b300f0  addiu       $s3, $sp, 0xF0
    ctx->pc = 0x1ca49cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ca4a0: 0x27b40080  addiu       $s4, $sp, 0x80
    ctx->pc = 0x1ca4a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1ca4a4: 0xc6a0000c  lwc1        $f0, 0xC($s5)
    ctx->pc = 0x1ca4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca4a8: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x1ca4a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4ac: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x1ca4acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ca4b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4b4: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1ca4b4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1ca4b8: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x1ca4b8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1ca4bc: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x1ca4bcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x1ca4c0: 0xe7a100a4  swc1        $f1, 0xA4($sp)
    ctx->pc = 0x1ca4c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x1ca4c4: 0xe7a100b4  swc1        $f1, 0xB4($sp)
    ctx->pc = 0x1ca4c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x1ca4c8: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x1ca4c8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
    // 0x1ca4cc: 0xe7a20090  swc1        $f2, 0x90($sp)
    ctx->pc = 0x1ca4ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1ca4d0: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1ca4d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1ca4d4: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x1ca4d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x1ca4d8: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    ctx->pc = 0x1ca4d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1ca4dc: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x1ca4dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1ca4e0: 0xe7a100b0  swc1        $f1, 0xB0($sp)
    ctx->pc = 0x1ca4e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_1ca4e4:
    // 0x1ca4e4: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x1ca4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x1ca4e8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ca4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ca4ec: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x1ca4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    // 0x1ca4f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ca4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4f4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ca4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4f8: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1CA4F8u;
    SET_GPR_U32(ctx, 31, 0x1CA500u);
    ctx->pc = 0x1CA4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA4F8u;
    // 0x1ca4fc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1CA4F8u, 0x1CA500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA500u;
label_1ca500:
    // 0x1ca500: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ca500u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ca504: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1ca504u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1ca508: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1ca508u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1ca50c: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1ca50cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ca510: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1ca510u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1ca514: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1CA514u;
    {
        const bool branch_taken_0x1ca514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA514u;
        // 0x1ca518: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca514) {
            ctx->pc = 0x1CA4E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca4e4;
        }
    }
    ctx->pc = 0x1CA51Cu;
    // 0x1ca51c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ca51cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca520: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1ca520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca524: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1CA524u;
    SET_GPR_U32(ctx, 31, 0x1CA52Cu);
    ctx->pc = 0x1CA528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA524u;
    // 0x1ca528: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1CA524u, 0x1CA52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA52Cu;
label_1ca52c:
    // 0x1ca52c: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1CA52Cu;
    {
        const bool branch_taken_0x1ca52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca52c) {
            ctx->pc = 0x1CA68Cu;
            goto label_1ca68c;
        }
    }
    ctx->pc = 0x1CA534u;
    // 0x1ca534: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x1ca534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1ca538: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1ca538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1ca53c: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1CA53Cu;
    {
        const bool branch_taken_0x1ca53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca53c) {
            ctx->pc = 0x1CA674u;
            goto label_1ca674;
        }
    }
    ctx->pc = 0x1CA544u;
    // 0x1ca544: 0x8ea7001c  lw          $a3, 0x1C($s5)
    ctx->pc = 0x1ca544u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1ca548: 0x27a600c1  addiu       $a2, $sp, 0xC1
    ctx->pc = 0x1ca548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 193));
    // 0x1ca54c: 0x27a500c2  addiu       $a1, $sp, 0xC2
    ctx->pc = 0x1ca54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 194));
    // 0x1ca550: 0x27a400c3  addiu       $a0, $sp, 0xC3
    ctx->pc = 0x1ca550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 195));
    // 0x1ca554: 0x27a800c4  addiu       $t0, $sp, 0xC4
    ctx->pc = 0x1ca554u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1ca558: 0x27a300c8  addiu       $v1, $sp, 0xC8
    ctx->pc = 0x1ca558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1ca55c: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x1ca55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1ca560: 0x90eb0000  lbu         $t3, 0x0($a3)
    ctx->pc = 0x1ca560u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1ca564: 0x90ea0001  lbu         $t2, 0x1($a3)
    ctx->pc = 0x1ca564u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1ca568: 0x90e90002  lbu         $t1, 0x2($a3)
    ctx->pc = 0x1ca568u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1ca56c: 0x90e70003  lbu         $a3, 0x3($a3)
    ctx->pc = 0x1ca56cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x1ca570: 0xa3aa00c1  sb          $t2, 0xC1($sp)
    ctx->pc = 0x1ca570u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 193), (uint8_t)GPR_U32(ctx, 10));
    // 0x1ca574: 0x90c60000  lbu         $a2, 0x0($a2)
    ctx->pc = 0x1ca574u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ca578: 0xa3a900c2  sb          $t1, 0xC2($sp)
    ctx->pc = 0x1ca578u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 194), (uint8_t)GPR_U32(ctx, 9));
    // 0x1ca57c: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x1ca57cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ca580: 0xa3a700c3  sb          $a3, 0xC3($sp)
    ctx->pc = 0x1ca580u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 195), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ca584: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1ca584u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ca588: 0xa3ab00c0  sb          $t3, 0xC0($sp)
    ctx->pc = 0x1ca588u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 11));
    // 0x1ca58c: 0x93a700c0  lbu         $a3, 0xC0($sp)
    ctx->pc = 0x1ca58cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ca590: 0xa1060001  sb          $a2, 0x1($t0)
    ctx->pc = 0x1ca590u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ca594: 0xa1050002  sb          $a1, 0x2($t0)
    ctx->pc = 0x1ca594u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ca598: 0xa0660001  sb          $a2, 0x1($v1)
    ctx->pc = 0x1ca598u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ca59c: 0xa1040003  sb          $a0, 0x3($t0)
    ctx->pc = 0x1ca59cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ca5a0: 0xa0460001  sb          $a2, 0x1($v0)
    ctx->pc = 0x1ca5a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ca5a4: 0xa1070000  sb          $a3, 0x0($t0)
    ctx->pc = 0x1ca5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ca5a8: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x1ca5a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ca5ac: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x1ca5acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ca5b0: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x1ca5b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ca5b4: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x1ca5b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ca5b8: 0xa0450002  sb          $a1, 0x2($v0)
    ctx->pc = 0x1ca5b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ca5bc: 0xa0440003  sb          $a0, 0x3($v0)
    ctx->pc = 0x1ca5bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ca5c0: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1ca5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_1ca5c4:
    // 0x1ca5c4: 0xc7a40130  lwc1        $f4, 0x130($sp)
    ctx->pc = 0x1ca5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1ca5c8: 0xc7a30134  lwc1        $f3, 0x134($sp)
    ctx->pc = 0x1ca5c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ca5cc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ca5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ca5d0: 0xc7a20138  lwc1        $f2, 0x138($sp)
    ctx->pc = 0x1ca5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ca5d4: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1ca5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ca5d8: 0xc7a1013c  lwc1        $f1, 0x13C($sp)
    ctx->pc = 0x1ca5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca5dc: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x1ca5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1ca5e0: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x1ca5e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1ca5e4: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1ca5e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1ca5e8: 0x27a900d0  addiu       $t1, $sp, 0xD0
    ctx->pc = 0x1ca5e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ca5ec: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1ca5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca5f0: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x1ca5f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x1ca5f4: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1ca5f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1ca5f8: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1ca5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca5fc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1ca5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca600: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x1ca600u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x1ca604: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1ca604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1ca608: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1ca608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca60c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1ca60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca610: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x1ca610u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x1ca614: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1ca614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1ca618: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1ca618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca61c: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x1ca61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca620: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x1ca620u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x1ca624: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1ca624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1ca628: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1ca628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca62c: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x1ca62cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca630: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1ca630u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1ca634: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1ca634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1ca638: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1ca638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca63c: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x1ca63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca640: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1ca640u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1ca644: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1ca644u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1ca648: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1ca648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca64c: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x1ca64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca650: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ca650u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ca654: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1ca654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1ca658: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1ca658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ca65c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x1ca65cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca660: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ca660u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ca664: 0xc0729b0  jal         func_1CA6C0
    ctx->pc = 0x1CA664u;
    SET_GPR_U32(ctx, 31, 0x1CA66Cu);
    ctx->pc = 0x1CA668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA664u;
    // 0x1ca668: 0xe7a000dc  swc1        $f0, 0xDC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA6C0u, 0x1CA664u, 0x1CA66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA66Cu;
label_1ca66c:
    // 0x1ca66c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA66Cu;
    {
        const bool branch_taken_0x1ca66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA66Cu;
        // 0x1ca670: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca66c) {
            ctx->pc = 0x1CA690u;
            goto label_1ca690;
        }
    }
    ctx->pc = 0x1CA674u;
label_1ca674:
    // 0x1ca674: 0x8ea5001c  lw          $a1, 0x1C($s5)
    ctx->pc = 0x1ca674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1ca678: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1ca678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1ca67c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1CA67Cu;
    SET_GPR_U32(ctx, 31, 0x1CA684u);
    ctx->pc = 0x1CA680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA67Cu;
    // 0x1ca680: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1CA67Cu, 0x1CA684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA684u;
label_1ca684:
    // 0x1ca684: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1CA684u;
    {
        const bool branch_taken_0x1ca684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA684u;
        // 0x1ca688: 0x8ea20014  lw          $v0, 0x14($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca684) {
            ctx->pc = 0x1CA5C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca5c4;
        }
    }
    ctx->pc = 0x1CA68Cu;
label_1ca68c:
    // 0x1ca68c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1ca68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1ca690:
    // 0x1ca690: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ca690u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ca694: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ca694u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ca698: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ca698u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ca69c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ca69cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca6a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ca6a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca6a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ca6a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca6a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ca6a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ca6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA6ACu;
        // 0x1ca6b0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA6B4u;
    // 0x1ca6b4: 0x0  nop
    ctx->pc = 0x1ca6b4u;
    // NOP
    // 0x1ca6b8: 0x0  nop
    ctx->pc = 0x1ca6b8u;
    // NOP
    // 0x1ca6bc: 0x0  nop
    ctx->pc = 0x1ca6bcu;
    // NOP
    ctx->pc = 0x1ca6c0u;
}
