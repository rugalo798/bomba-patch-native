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

// Function: sub_0012C240
// Address: 0x12c240 - 0x12c3a0
void sub_0012C240_0x12c240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C240_0x12c240");
#endif

    switch (ctx->pc) {
        case 0x12c298u: goto label_12c298;
        case 0x12c370u: goto label_12c370;
        case 0x12c380u: goto label_12c380;
        case 0x12c38cu: goto label_12c38c;
        case 0x12c398u: goto label_12c398;
        default: break;
    }

    ctx->pc = 0x12c240u;

    // 0x12c240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12c240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12c244: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x12c244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x12c248: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x12c248u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x12c24c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x12c24cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x12c250: 0x33840  sll         $a3, $v1, 1
    ctx->pc = 0x12c250u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12c254: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x12c254u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x12c258: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x12c258u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x12c25c: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x12c25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x12c260: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12c260u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12c264: 0x94c80000  lhu         $t0, 0x0($a2)
    ctx->pc = 0x12c264u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x12c268: 0x11000045  beqz        $t0, . + 4 + (0x45 << 2)
    ctx->pc = 0x12C268u;
    {
        const bool branch_taken_0x12c268 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C268u;
        // 0x12c26c: 0xa31821  addu        $v1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c268) {
            ctx->pc = 0x12C380u;
            goto label_12c380;
        }
    }
    ctx->pc = 0x12C270u;
    // 0x12c270: 0x83ac3  sra         $a3, $t0, 11
    ctx->pc = 0x12c270u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 8), 11));
    // 0x12c274: 0x310507ff  andi        $a1, $t0, 0x7FF
    ctx->pc = 0x12c274u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2047);
    // 0x12c278: 0x30e7001f  andi        $a3, $a3, 0x1F
    ctx->pc = 0x12c278u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x12c27c: 0x52b00  sll         $a1, $a1, 12
    ctx->pc = 0x12c27cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 12));
    // 0x12c280: 0x24e70070  addiu       $a3, $a3, 0x70
    ctx->pc = 0x12c280u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 112));
    // 0x12c284: 0x73dc0  sll         $a3, $a3, 23
    ctx->pc = 0x12c284u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 23));
    // 0x12c288: 0xe52825  or          $a1, $a3, $a1
    ctx->pc = 0x12c288u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x12c28c: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x12c28cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x12c290: 0xc7a2001c  lwc1        $f2, 0x1C($sp)
    ctx->pc = 0x12c290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c294: 0x94c70004  lhu         $a3, 0x4($a2)
    ctx->pc = 0x12c294u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
label_12c298:
    // 0x12c298: 0x94c50002  lhu         $a1, 0x2($a2)
    ctx->pc = 0x12c298u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x12c29c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x12c29cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x12c2a0: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x12c2a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x12c2a4: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x12c2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x12c2a8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x12c2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c2ac: 0xe48000a0  swc1        $f0, 0xA0($a0)
    ctx->pc = 0x12c2acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 160), bits); }
    // 0x12c2b0: 0x94c70008  lhu         $a3, 0x8($a2)
    ctx->pc = 0x12c2b0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x12c2b4: 0x94c50006  lhu         $a1, 0x6($a2)
    ctx->pc = 0x12c2b4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x12c2b8: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x12c2b8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x12c2bc: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x12c2bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x12c2c0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x12c2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x12c2c4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x12c2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c2c8: 0xe48000a4  swc1        $f0, 0xA4($a0)
    ctx->pc = 0x12c2c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 164), bits); }
    // 0x12c2cc: 0x94c7000c  lhu         $a3, 0xC($a2)
    ctx->pc = 0x12c2ccu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x12c2d0: 0x94c5000a  lhu         $a1, 0xA($a2)
    ctx->pc = 0x12c2d0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x12c2d4: 0x73400  sll         $a2, $a3, 16
    ctx->pc = 0x12c2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x12c2d8: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c2d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c2dc: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x12c2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x12c2e0: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x12c2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c2e4: 0xe48000a8  swc1        $f0, 0xA8($a0)
    ctx->pc = 0x12c2e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 168), bits); }
    // 0x12c2e8: 0x94660004  lhu         $a2, 0x4($v1)
    ctx->pc = 0x12c2e8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x12c2ec: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x12c2ecu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x12c2f0: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12c2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12c2f4: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c2f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c2f8: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x12c2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x12c2fc: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x12c2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c300: 0xe48000b0  swc1        $f0, 0xB0($a0)
    ctx->pc = 0x12c300u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 176), bits); }
    // 0x12c304: 0x94660008  lhu         $a2, 0x8($v1)
    ctx->pc = 0x12c304u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x12c308: 0x94650006  lhu         $a1, 0x6($v1)
    ctx->pc = 0x12c308u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x12c30c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12c30cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12c310: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c310u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c314: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x12c314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x12c318: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x12c318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c31c: 0xe48000b4  swc1        $f0, 0xB4($a0)
    ctx->pc = 0x12c31cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 180), bits); }
    // 0x12c320: 0x9466000c  lhu         $a2, 0xC($v1)
    ctx->pc = 0x12c320u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x12c324: 0x9465000a  lhu         $a1, 0xA($v1)
    ctx->pc = 0x12c324u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x12c328: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x12c328u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x12c32c: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12c32cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12c330: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x12c330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x12c334: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x12c334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c338: 0xe48000b8  swc1        $f0, 0xB8($a0)
    ctx->pc = 0x12c338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 184), bits); }
    // 0x12c33c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x12c33cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12c340: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x12C340u;
    {
        const bool branch_taken_0x12c340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c340) {
            ctx->pc = 0x12C38Cu;
            goto label_12c38c;
        }
    }
    ctx->pc = 0x12C348u;
    // 0x12c348: 0x32ac3  sra         $a1, $v1, 11
    ctx->pc = 0x12c348u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 11));
    // 0x12c34c: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12c34cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12c350: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x12c350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x12c354: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12c354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12c358: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x12c358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x12c35c: 0x52dc0  sll         $a1, $a1, 23
    ctx->pc = 0x12c35cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12c360: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x12c360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x12c364: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x12c364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x12c368: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x12c368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c36c: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x12c36cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_12c370:
    // 0x12c370: 0x46026001  sub.s       $f0, $f12, $f2
    ctx->pc = 0x12c370u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
    // 0x12c374: 0xe48100c8  swc1        $f1, 0xC8($a0)
    ctx->pc = 0x12c374u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 200), bits); }
    // 0x12c378: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12C378u;
    {
        const bool branch_taken_0x12c378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C378u;
        // 0x12c37c: 0xe48000cc  swc1        $f0, 0xCC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 204), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c378) {
            ctx->pc = 0x12C398u;
            goto label_12c398;
        }
    }
    ctx->pc = 0x12C380u;
label_12c380:
    // 0x12c380: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x12c380u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12c384: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x12C384u;
    {
        const bool branch_taken_0x12c384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C384u;
        // 0x12c388: 0x94c70004  lhu         $a3, 0x4($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c384) {
            ctx->pc = 0x12C298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c298;
        }
    }
    ctx->pc = 0x12C38Cu;
label_12c38c:
    // 0x12c38c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12c38cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c390: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x12C390u;
    {
        const bool branch_taken_0x12c390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C390u;
        // 0x12c394: 0x46020041  sub.s       $f1, $f0, $f2 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c390) {
            ctx->pc = 0x12C370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c370;
        }
    }
    ctx->pc = 0x12C398u;
label_12c398:
    // 0x12c398: 0x3e00008  jr          $ra
    ctx->pc = 0x12C398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C398u;
        // 0x12c39c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C3A0u;
}
