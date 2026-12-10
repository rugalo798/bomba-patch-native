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

// Function: sub_0030C0A0
// Address: 0x30c0a0 - 0x30c2a0
void sub_0030C0A0_0x30c0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030C0A0_0x30c0a0");
#endif

    switch (ctx->pc) {
        case 0x30c170u: goto label_30c170;
        case 0x30c19cu: goto label_30c19c;
        case 0x30c1b4u: goto label_30c1b4;
        case 0x30c240u: goto label_30c240;
        case 0x30c248u: goto label_30c248;
        case 0x30c268u: goto label_30c268;
        case 0x30c270u: goto label_30c270;
        default: break;
    }

    ctx->pc = 0x30c0a0u;

    // 0x30c0a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x30c0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x30c0a4: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x30c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x30c0a8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x30c0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x30c0ac: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x30c0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x30c0b0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x30c0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x30c0b4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x30c0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x30c0b8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x30c0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x30c0bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x30c0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x30c0c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x30c0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x30c0c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30c0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x30c0c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x30c0cc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x30c0ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x30c0d0: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x30c0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x30c0d4: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x30C0D4u;
    {
        const bool branch_taken_0x30c0d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c0d4) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C0DCu;
    // 0x30c0dc: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x30c0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x30c0e0: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x30C0E0u;
    {
        const bool branch_taken_0x30c0e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c0e0) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C0E8u;
    // 0x30c0e8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x30c0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x30c0ec: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x30C0ECu;
    {
        const bool branch_taken_0x30c0ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c0ec) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C0F4u;
    // 0x30c0f4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x30c0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x30c0f8: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x30C0F8u;
    {
        const bool branch_taken_0x30c0f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c0f8) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C100u;
    // 0x30c100: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x30c100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x30c104: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x30C104u;
    {
        const bool branch_taken_0x30c104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c104) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C10Cu;
    // 0x30c10c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x30c10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x30c110: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x30C110u;
    {
        const bool branch_taken_0x30c110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c110) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C118u;
    // 0x30c118: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x30c118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x30c11c: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x30C11Cu;
    {
        const bool branch_taken_0x30c11c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c11c) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C124u;
    // 0x30c124: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x30c124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x30c128: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x30C128u;
    {
        const bool branch_taken_0x30c128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c128) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C130u;
    // 0x30c130: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x30c130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x30c134: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x30C134u;
    {
        const bool branch_taken_0x30c134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c134) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C13Cu;
    // 0x30c13c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30c13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30c140: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x30C140u;
    {
        const bool branch_taken_0x30c140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c140) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C148u;
    // 0x30c148: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x30c148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x30c14c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x30C14Cu;
    {
        const bool branch_taken_0x30c14c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c14c) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C154u;
    // 0x30c154: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x30c154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x30c158: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x30C158u;
    {
        const bool branch_taken_0x30c158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30c158) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C160u;
    // 0x30c160: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x30C160u;
    {
        const bool branch_taken_0x30c160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c160) {
            ctx->pc = 0x30C170u;
            goto label_30c170;
        }
    }
    ctx->pc = 0x30C168u;
    // 0x30c168: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x30C168u;
    {
        const bool branch_taken_0x30c168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30c168) {
            ctx->pc = 0x30C260u;
            goto label_30c260;
        }
    }
    ctx->pc = 0x30C170u;
label_30c170:
    // 0x30c170: 0x9082000d  lbu         $v0, 0xD($a0)
    ctx->pc = 0x30c170u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x30c174: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x30C174u;
    {
        const bool branch_taken_0x30c174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c174) {
            ctx->pc = 0x30C260u;
            goto label_30c260;
        }
    }
    ctx->pc = 0x30C17Cu;
    // 0x30c17c: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x30c17cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x30c180: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x30c180u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c184: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x30c184u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c188: 0x267315b0  addiu       $s3, $s3, 0x15B0
    ctx->pc = 0x30c188u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5552));
    // 0x30c18c: 0x27b200a9  addiu       $s2, $sp, 0xA9
    ctx->pc = 0x30c18cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 169));
    // 0x30c190: 0x27b100aa  addiu       $s1, $sp, 0xAA
    ctx->pc = 0x30c190u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
    // 0x30c194: 0x27b600ab  addiu       $s6, $sp, 0xAB
    ctx->pc = 0x30c194u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 171));
    // 0x30c198: 0x27b700ac  addiu       $s7, $sp, 0xAC
    ctx->pc = 0x30c198u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
label_30c19c:
    // 0x30c19c: 0x96650000  lhu         $a1, 0x0($s3)
    ctx->pc = 0x30c19cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x30c1a0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x30c1a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x30c1a4: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x30c1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x30c1a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30c1a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30c1ac: 0xc08cc28  jal         func_2330A0
    ctx->pc = 0x30C1ACu;
    SET_GPR_U32(ctx, 31, 0x30C1B4u);
    ctx->pc = 0x30C1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C1ACu;
    // 0x30c1b0: 0x2690004c  addiu       $s0, $s4, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2330A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2330A0u, 0x30C1ACu, 0x30C1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C1B4u;
label_30c1b4:
    // 0x30c1b4: 0x83a600a8  lb          $a2, 0xA8($sp)
    ctx->pc = 0x30c1b4u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x30c1b8: 0x3c0243c8  lui         $v0, 0x43C8
    ctx->pc = 0x30c1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17352 << 16));
    // 0x30c1bc: 0x82450000  lb          $a1, 0x0($s2)
    ctx->pc = 0x30c1bcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x30c1c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30c1c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30c1c4: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x30c1c4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x30c1c8: 0x82c30000  lb          $v1, 0x0($s6)
    ctx->pc = 0x30c1c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x30c1cc: 0x82e20000  lb          $v0, 0x0($s7)
    ctx->pc = 0x30c1ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x30c1d0: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x30c1d0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x30c1d4: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x30c1d4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x30c1d8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x30c1d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x30c1dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x30c1dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x30c1e0: 0x4602a080  add.s       $f2, $f20, $f2
    ctx->pc = 0x30c1e0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x30c1e4: 0x460110c0  add.s       $f3, $f2, $f1
    ctx->pc = 0x30c1e4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x30c1e8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x30c1e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x30c1ec: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x30c1ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x30c1f0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x30c1f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x30c1f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x30c1f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x30c1f8: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x30c1f8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x30c1fc: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x30c1fcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x30c200: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x30c200u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x30c204: 0x0  nop
    ctx->pc = 0x30c204u;
    // NOP
    // 0x30c208: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x30c208u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x30c20c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x30c20cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x30c210: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30c210u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30c214: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x30C214u;
    {
        const bool branch_taken_0x30c214 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30c214) {
            ctx->pc = 0x30C218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C214u;
            // 0x30c218: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C268u;
            goto label_30c268;
        }
    }
    ctx->pc = 0x30C21Cu;
    // 0x30c21c: 0x3c0243af  lui         $v0, 0x43AF
    ctx->pc = 0x30c21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17327 << 16));
    // 0x30c220: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30c220u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30c224: 0x0  nop
    ctx->pc = 0x30c224u;
    // NOP
    // 0x30c228: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30c228u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30c22c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x30C22Cu;
    {
        const bool branch_taken_0x30c22c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x30c22c) {
            ctx->pc = 0x30C240u;
            goto label_30c240;
        }
    }
    ctx->pc = 0x30C234u;
    // 0x30c234: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30c234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30c238: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x30C238u;
    {
        const bool branch_taken_0x30c238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C238u;
        // 0x30c23c: 0xa202002a  sb          $v0, 0x2A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c238) {
            ctx->pc = 0x30C248u;
            goto label_30c248;
        }
    }
    ctx->pc = 0x30C240u;
label_30c240:
    // 0x30c240: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30c240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30c244: 0xa202002a  sb          $v0, 0x2A($s0)
    ctx->pc = 0x30c244u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 2));
label_30c248:
    // 0x30c248: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x30c248u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x30c24c: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x30c24cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30c250: 0x2694003c  addiu       $s4, $s4, 0x3C
    ctx->pc = 0x30c250u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 60));
    // 0x30c254: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x30C254u;
    {
        const bool branch_taken_0x30c254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C254u;
        // 0x30c258: 0x26730002  addiu       $s3, $s3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c254) {
            ctx->pc = 0x30C19Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c19c;
        }
    }
    ctx->pc = 0x30C25Cu;
    // 0x30c25c: 0x0  nop
    ctx->pc = 0x30c25cu;
    // NOP
label_30c260:
    // 0x30c260: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x30C260u;
    {
        const bool branch_taken_0x30c260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C260u;
        // 0x30c264: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c260) {
            ctx->pc = 0x30C270u;
            goto label_30c270;
        }
    }
    ctx->pc = 0x30C268u;
label_30c268:
    // 0x30c268: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x30C268u;
    {
        const bool branch_taken_0x30c268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C268u;
        // 0x30c26c: 0xa202002a  sb          $v0, 0x2A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c268) {
            ctx->pc = 0x30C248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30c248;
        }
    }
    ctx->pc = 0x30C270u;
label_30c270:
    // 0x30c270: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x30c270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30c274: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x30c274u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x30c278: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x30c278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30c27c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x30c27cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30c280: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x30c280u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30c284: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x30c284u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30c288: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x30c288u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30c28c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x30c28cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30c290: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30c290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30c294: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30c298: 0x3e00008  jr          $ra
    ctx->pc = 0x30C298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C298u;
        // 0x30c29c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30C2A0u;
}
