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

// Function: sub_0019B250
// Address: 0x19b250 - 0x19b6d0
void sub_0019B250_0x19b250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B250_0x19b250");
#endif

    switch (ctx->pc) {
        case 0x19b260u: goto label_19b260;
        case 0x19b304u: goto label_19b304;
        case 0x19b320u: goto label_19b320;
        case 0x19b3b0u: goto label_19b3b0;
        case 0x19b3f8u: goto label_19b3f8;
        case 0x19b404u: goto label_19b404;
        case 0x19b484u: goto label_19b484;
        case 0x19b4a0u: goto label_19b4a0;
        case 0x19b544u: goto label_19b544;
        case 0x19b600u: goto label_19b600;
        case 0x19b6bcu: goto label_19b6bc;
        default: break;
    }

    ctx->pc = 0x19b250u;

    // 0x19b250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19b250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19b254: 0x27a30000  addiu       $v1, $sp, 0x0
    ctx->pc = 0x19b254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x19b258: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19B258u;
    {
        const bool branch_taken_0x19b258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B258u;
        // 0x19b25c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b258) {
            ctx->pc = 0x19B27Cu;
            goto label_19b27c;
        }
    }
    ctx->pc = 0x19B260u;
label_19b260:
    // 0x19b260: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x19b260u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x19b264: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19b264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19b268: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19b268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19b26c: 0x0  nop
    ctx->pc = 0x19b26cu;
    // NOP
    // 0x19b270: 0x0  nop
    ctx->pc = 0x19b270u;
    // NOP
    // 0x19b274: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19B274u;
    {
        const bool branch_taken_0x19b274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b274) {
            ctx->pc = 0x19B260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b260;
        }
    }
    ctx->pc = 0x19B27Cu;
label_19b27c:
    // 0x19b27c: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x19b27cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x19b280: 0x28e100eb  slti        $at, $a3, 0xEB
    ctx->pc = 0x19b280u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)235) ? 1 : 0);
    // 0x19b284: 0x1020005c  beqz        $at, . + 4 + (0x5C << 2)
    ctx->pc = 0x19B284u;
    {
        const bool branch_taken_0x19b284 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b284) {
            ctx->pc = 0x19B3F8u;
            goto label_19b3f8;
        }
    }
    ctx->pc = 0x19B28Cu;
    // 0x19b28c: 0xe0082a  slt         $at, $a3, $zero
    ctx->pc = 0x19b28cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x19b290: 0x1420005c  bnez        $at, . + 4 + (0x5C << 2)
    ctx->pc = 0x19B290u;
    {
        const bool branch_taken_0x19b290 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b290) {
            ctx->pc = 0x19B404u;
            goto label_19b404;
        }
    }
    ctx->pc = 0x19B298u;
    // 0x19b298: 0x28e10077  slti        $at, $a3, 0x77
    ctx->pc = 0x19b298u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)119) ? 1 : 0);
    // 0x19b29c: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x19B29Cu;
    {
        const bool branch_taken_0x19b29c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b29c) {
            ctx->pc = 0x19B404u;
            goto label_19b404;
        }
    }
    ctx->pc = 0x19B2A4u;
    // 0x19b2a4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x19b2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19b2a8: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x19b2a8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19b2ac: 0x3010  mfhi        $a2
    ctx->pc = 0x19b2acu;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x19b2b0: 0x3c029249  lui         $v0, 0x9249
    ctx->pc = 0x19b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37449 << 16));
    // 0x19b2b4: 0x34422493  ori         $v0, $v0, 0x2493
    ctx->pc = 0x19b2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9363);
    // 0x19b2b8: 0x470018  mult        $zero, $v0, $a3
    ctx->pc = 0x19b2b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19b2bc: 0x72fc2  srl         $a1, $a3, 31
    ctx->pc = 0x19b2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x19b2c0: 0x0  nop
    ctx->pc = 0x19b2c0u;
    // NOP
    // 0x19b2c4: 0x2010  mfhi        $a0
    ctx->pc = 0x19b2c4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x19b2c8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x19b2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x19b2cc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x19b2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x19b2d0: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x19b2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x19b2d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19b2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19b2d8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x19b2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19b2dc: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x19b2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x19b2e0: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x19b2e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x19b2e4: 0x655021  addu        $t2, $v1, $a1
    ctx->pc = 0x19b2e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19b2e8: 0x29410005  slti        $at, $t2, 0x5
    ctx->pc = 0x19b2e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x19b2ec: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x19b2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b2f0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B2F0u;
    {
        const bool branch_taken_0x19b2f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B2F0u;
        // 0x19b2f4: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b2f0) {
            ctx->pc = 0x19B304u;
            goto label_19b304;
        }
    }
    ctx->pc = 0x19B2F8u;
    // 0x19b2f8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x19b2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19b2fc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x19B2FCu;
    {
        const bool branch_taken_0x19b2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B2FCu;
        // 0x19b300: 0x4a2023  subu        $a0, $v0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b2fc) {
            ctx->pc = 0x19B328u;
            goto label_19b328;
        }
    }
    ctx->pc = 0x19B304u;
label_19b304:
    // 0x19b304: 0x2941000b  slti        $at, $t2, 0xB
    ctx->pc = 0x19b304u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x19b308: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B308u;
    {
        const bool branch_taken_0x19b308 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b308) {
            ctx->pc = 0x19B30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B308u;
            // 0x19b30c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B320u;
            goto label_19b320;
        }
    }
    ctx->pc = 0x19B310u;
    // 0x19b310: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x19b310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19b314: 0x2545fffb  addiu       $a1, $t2, -0x5
    ctx->pc = 0x19b314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967291));
    // 0x19b318: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19B318u;
    {
        const bool branch_taken_0x19b318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B318u;
        // 0x19b31c: 0x4a2023  subu        $a0, $v0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b318) {
            ctx->pc = 0x19B328u;
            goto label_19b328;
        }
    }
    ctx->pc = 0x19B320u;
label_19b320:
    // 0x19b320: 0x2545fff5  addiu       $a1, $t2, -0xB
    ctx->pc = 0x19b320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967285));
    // 0x19b324: 0x4a2023  subu        $a0, $v0, $t2
    ctx->pc = 0x19b324u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_19b328:
    // 0x19b328: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x19b328u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b32c: 0x3c0242d5  lui         $v0, 0x42D5
    ctx->pc = 0x19b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17109 << 16));
    // 0x19b330: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x19b330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x19b334: 0x27a30004  addiu       $v1, $sp, 0x4
    ctx->pc = 0x19b334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x19b338: 0x44824000  mtc1        $v0, $f8
    ctx->pc = 0x19b338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x19b33c: 0x468001e0  cvt.s.w     $f7, $f0
    ctx->pc = 0x19b33cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x19b340: 0xa44818  mult        $t1, $a1, $a0
    ctx->pc = 0x19b340u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x19b344: 0x3c084110  lui         $t0, 0x4110
    ctx->pc = 0x19b344u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16656 << 16));
    // 0x19b348: 0x3c06c420  lui         $a2, 0xC420
    ctx->pc = 0x19b348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)50208 << 16));
    // 0x19b34c: 0x3c074290  lui         $a3, 0x4290
    ctx->pc = 0x19b34cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17040 << 16));
    // 0x19b350: 0x27a20008  addiu       $v0, $sp, 0x8
    ctx->pc = 0x19b350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x19b354: 0x3c0442ed  lui         $a0, 0x42ED
    ctx->pc = 0x19b354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17133 << 16));
    // 0x19b358: 0x44890800  mtc1        $t1, $f1
    ctx->pc = 0x19b358u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b35c: 0x3485c000  ori         $a1, $a0, 0xC000
    ctx->pc = 0x19b35cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49152);
    // 0x19b360: 0x3c04c46d  lui         $a0, 0xC46D
    ctx->pc = 0x19b360u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50285 << 16));
    // 0x19b364: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x19b364u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19b368: 0x3484c000  ori         $a0, $a0, 0xC000
    ctx->pc = 0x19b368u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49152);
    // 0x19b36c: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x19b36cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b370: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x19b370u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x19b374: 0x46000983  div.s       $f6, $f1, $f0
    ctx->pc = 0x19b374u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x19b378: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x19b378u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b37c: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x19b37cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x19b380: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x19b380u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19b384: 0x44872800  mtc1        $a3, $f5
    ctx->pc = 0x19b384u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x19b388: 0x0  nop
    ctx->pc = 0x19b388u;
    // NOP
    // 0x19b38c: 0x46032018  adda.s      $f4, $f3
    ctx->pc = 0x19b38cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[3]));
    // 0x19b390: 0x4606281e  madda.s     $f5, $f6
    ctx->pc = 0x19b390u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6])));
    // 0x19b394: 0x460740dc  madd.s      $f3, $f8, $f7
    ctx->pc = 0x19b394u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[7]));
    // 0x19b398: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x19b398u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b39c: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x19b39cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19b3a0: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x19b3a0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x19b3a4: 0x4601101c  madd.s      $f0, $f2, $f1
    ctx->pc = 0x19b3a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x19b3a8: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x19b3a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x19b3ac: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x19b3acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_19b3b0:
    // 0x19b3b0: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x19b3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b3b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b3b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b3b8: 0x0  nop
    ctx->pc = 0x19b3b8u;
    // NOP
    // 0x19b3bc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x19b3bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19b3c0: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x19B3C0u;
    {
        const bool branch_taken_0x19b3c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19b3c0) {
            ctx->pc = 0x19B3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B3C0u;
            // 0x19b3c4: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B3C8u;
            goto label_19b3c8;
        }
    }
    ctx->pc = 0x19B3C8u;
label_19b3c8:
    // 0x19b3c8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x19b3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19b3cc: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19b3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19b3d0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x19b3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19b3d4: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19b3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19b3d8: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x19b3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19b3dc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19b3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19b3e0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19b3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19b3e4: 0x2442fdc8  addiu       $v0, $v0, -0x238
    ctx->pc = 0x19b3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966728));
    // 0x19b3e8: 0xe4a2fdc8  swc1        $f2, -0x238($a1)
    ctx->pc = 0x19b3e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFDC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDC8u, _value); } while (0); }
    // 0x19b3ec: 0xe481fdcc  swc1        $f1, -0x234($a0)
    ctx->pc = 0x19b3ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFDCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFDCCu, _value); } while (0); }
    // 0x19b3f0: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x19B3F0u;
    {
        const bool branch_taken_0x19b3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B3F0u;
        // 0x19b3f4: 0xe460fdd0  swc1        $f0, -0x230($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966736), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b3f0) {
            ctx->pc = 0x19B6C4u;
            goto label_19b6c4;
        }
    }
    ctx->pc = 0x19B3F8u;
label_19b3f8:
    // 0x19b3f8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19b3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19b3fc: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x19B3FCu;
    {
        const bool branch_taken_0x19b3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B3FCu;
        // 0x19b400: 0x2442fdc8  addiu       $v0, $v0, -0x238 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b3fc) {
            ctx->pc = 0x19B6C4u;
            goto label_19b6c4;
        }
    }
    ctx->pc = 0x19B404u;
label_19b404:
    // 0x19b404: 0x28e20077  slti        $v0, $a3, 0x77
    ctx->pc = 0x19b404u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)119) ? 1 : 0);
    // 0x19b408: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x19B408u;
    {
        const bool branch_taken_0x19b408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b408) {
            ctx->pc = 0x19B544u;
            goto label_19b544;
        }
    }
    ctx->pc = 0x19B410u;
    // 0x19b410: 0x28e100bb  slti        $at, $a3, 0xBB
    ctx->pc = 0x19b410u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)187) ? 1 : 0);
    // 0x19b414: 0x1020004b  beqz        $at, . + 4 + (0x4B << 2)
    ctx->pc = 0x19B414u;
    {
        const bool branch_taken_0x19b414 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b414) {
            ctx->pc = 0x19B544u;
            goto label_19b544;
        }
    }
    ctx->pc = 0x19B41Cu;
    // 0x19b41c: 0x24e2ff89  addiu       $v0, $a3, -0x77
    ctx->pc = 0x19b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967177));
    // 0x19b420: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B420u;
    {
        const bool branch_taken_0x19b420 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x19B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B420u;
        // 0x19b424: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b420) {
            ctx->pc = 0x19B434u;
            goto label_19b434;
        }
    }
    ctx->pc = 0x19B428u;
    // 0x19b428: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19B428u;
    {
        const bool branch_taken_0x19b428 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b428) {
            ctx->pc = 0x19B434u;
            goto label_19b434;
        }
    }
    ctx->pc = 0x19B430u;
    // 0x19b430: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x19b430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
label_19b434:
    // 0x19b434: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B434u;
    {
        const bool branch_taken_0x19b434 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x19B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B434u;
        // 0x19b438: 0x24083  sra         $t0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b434) {
            ctx->pc = 0x19B444u;
            goto label_19b444;
        }
    }
    ctx->pc = 0x19B43Cu;
    // 0x19b43c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x19b43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x19b440: 0x24083  sra         $t0, $v0, 2
    ctx->pc = 0x19b440u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 2));
label_19b444:
    // 0x19b444: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x19b444u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19b448: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x19b448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x19b44c: 0x3c0342e9  lui         $v1, 0x42E9
    ctx->pc = 0x19b44cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17129 << 16));
    // 0x19b450: 0x29010005  slti        $at, $t0, 0x5
    ctx->pc = 0x19b450u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x19b454: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x19b454u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x19b458: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x19b458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b45c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19b45cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b460: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b464: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x19b464u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x19b468: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x19b468u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x19b46c: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x19b46cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x19b470: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B470u;
    {
        const bool branch_taken_0x19b470 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B470u;
        // 0x19b474: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b470) {
            ctx->pc = 0x19B484u;
            goto label_19b484;
        }
    }
    ctx->pc = 0x19B478u;
    // 0x19b478: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x19b478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19b47c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x19B47Cu;
    {
        const bool branch_taken_0x19b47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B47Cu;
        // 0x19b480: 0x481023  subu        $v0, $v0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b47c) {
            ctx->pc = 0x19B4A8u;
            goto label_19b4a8;
        }
    }
    ctx->pc = 0x19B484u;
label_19b484:
    // 0x19b484: 0x2901000b  slti        $at, $t0, 0xB
    ctx->pc = 0x19b484u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x19b488: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B488u;
    {
        const bool branch_taken_0x19b488 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b488) {
            ctx->pc = 0x19B48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B488u;
            // 0x19b48c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B4A0u;
            goto label_19b4a0;
        }
    }
    ctx->pc = 0x19B490u;
    // 0x19b490: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x19b490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19b494: 0x2504fffb  addiu       $a0, $t0, -0x5
    ctx->pc = 0x19b494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967291));
    // 0x19b498: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19B498u;
    {
        const bool branch_taken_0x19b498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B498u;
        // 0x19b49c: 0x481023  subu        $v0, $v0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b498) {
            ctx->pc = 0x19B4A8u;
            goto label_19b4a8;
        }
    }
    ctx->pc = 0x19B4A0u;
label_19b4a0:
    // 0x19b4a0: 0x2504fff5  addiu       $a0, $t0, -0xB
    ctx->pc = 0x19b4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967285));
    // 0x19b4a4: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x19b4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_19b4a8:
    // 0x19b4a8: 0x27a30004  addiu       $v1, $sp, 0x4
    ctx->pc = 0x19b4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x19b4ac: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x19b4acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x19b4b0: 0x3c0740c0  lui         $a3, 0x40C0
    ctx->pc = 0x19b4b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16576 << 16));
    // 0x19b4b4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x19b4b4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b4b8: 0x3c06c420  lui         $a2, 0xC420
    ctx->pc = 0x19b4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)50208 << 16));
    // 0x19b4bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x19b4bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x19b4c0: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x19b4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x19b4c4: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x19b4c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x19b4c8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x19b4c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19b4cc: 0x0  nop
    ctx->pc = 0x19b4ccu;
    // NOP
    // 0x19b4d0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x19b4d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x19b4d4: 0x3c0442ed  lui         $a0, 0x42ED
    ctx->pc = 0x19b4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17133 << 16));
    // 0x19b4d8: 0x3c024290  lui         $v0, 0x4290
    ctx->pc = 0x19b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17040 << 16));
    // 0x19b4dc: 0x3485c000  ori         $a1, $a0, 0xC000
    ctx->pc = 0x19b4dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49152);
    // 0x19b4e0: 0x3c04c46d  lui         $a0, 0xC46D
    ctx->pc = 0x19b4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50285 << 16));
    // 0x19b4e4: 0x3484c000  ori         $a0, $a0, 0xC000
    ctx->pc = 0x19b4e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49152);
    // 0x19b4e8: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x19b4e8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x19b4ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19b4ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b4f0: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x19b4f0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x19b4f4: 0x0  nop
    ctx->pc = 0x19b4f4u;
    // NOP
    // 0x19b4f8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x19b4f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x19b4fc: 0x27a20008  addiu       $v0, $sp, 0x8
    ctx->pc = 0x19b4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x19b500: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x19b500u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x19b504: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x19b504u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b508: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x19b508u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b50c: 0x0  nop
    ctx->pc = 0x19b50cu;
    // NOP
    // 0x19b510: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x19b510u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x19b514: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x19b514u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x19b518: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x19b518u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x19b51c: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x19b51cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b520: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x19b520u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b524: 0x0  nop
    ctx->pc = 0x19b524u;
    // NOP
    // 0x19b528: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x19b528u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x19b52c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19b52cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b530: 0x0  nop
    ctx->pc = 0x19b530u;
    // NOP
    // 0x19b534: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x19b534u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x19b538: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x19b538u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x19b53c: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x19B53Cu;
    {
        const bool branch_taken_0x19b53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B53Cu;
        // 0x19b540: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b53c) {
            ctx->pc = 0x19B3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b3b0;
        }
    }
    ctx->pc = 0x19B544u;
label_19b544:
    // 0x19b544: 0x28e200bb  slti        $v0, $a3, 0xBB
    ctx->pc = 0x19b544u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)187) ? 1 : 0);
    // 0x19b548: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x19B548u;
    {
        const bool branch_taken_0x19b548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b548) {
            ctx->pc = 0x19B600u;
            goto label_19b600;
        }
    }
    ctx->pc = 0x19B550u;
    // 0x19b550: 0x28e100d3  slti        $at, $a3, 0xD3
    ctx->pc = 0x19b550u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)211) ? 1 : 0);
    // 0x19b554: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x19B554u;
    {
        const bool branch_taken_0x19b554 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b554) {
            ctx->pc = 0x19B600u;
            goto label_19b600;
        }
    }
    ctx->pc = 0x19B55Cu;
    // 0x19b55c: 0x24e3ff45  addiu       $v1, $a3, -0xBB
    ctx->pc = 0x19b55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967109));
    // 0x19b560: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B560u;
    {
        const bool branch_taken_0x19b560 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B560u;
        // 0x19b564: 0x32083  sra         $a0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b560) {
            ctx->pc = 0x19B570u;
            goto label_19b570;
        }
    }
    ctx->pc = 0x19B568u;
    // 0x19b568: 0x24620003  addiu       $v0, $v1, 0x3
    ctx->pc = 0x19b568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x19b56c: 0x22083  sra         $a0, $v0, 2
    ctx->pc = 0x19b56cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 2));
label_19b570:
    // 0x19b570: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B570u;
    {
        const bool branch_taken_0x19b570 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B570u;
        // 0x19b574: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b570) {
            ctx->pc = 0x19B584u;
            goto label_19b584;
        }
    }
    ctx->pc = 0x19B578u;
    // 0x19b578: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19B578u;
    {
        const bool branch_taken_0x19b578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b578) {
            ctx->pc = 0x19B584u;
            goto label_19b584;
        }
    }
    ctx->pc = 0x19B580u;
    // 0x19b580: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x19b580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_19b584:
    // 0x19b584: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19b584u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b588: 0x3c074652  lui         $a3, 0x4652
    ctx->pc = 0x19b588u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18002 << 16));
    // 0x19b58c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x19b58cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b590: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x19b590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x19b594: 0x46800960  cvt.s.w     $f5, $f1
    ctx->pc = 0x19b594u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x19b598: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x19b598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x19b59c: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x19b59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x19b5a0: 0x3c064080  lui         $a2, 0x4080
    ctx->pc = 0x19b5a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16512 << 16));
    // 0x19b5a4: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x19b5a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19b5a8: 0x3c04c46d  lui         $a0, 0xC46D
    ctx->pc = 0x19b5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50285 << 16));
    // 0x19b5ac: 0x3c02c2d5  lui         $v0, 0xC2D5
    ctx->pc = 0x19b5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49877 << 16));
    // 0x19b5b0: 0x27a30004  addiu       $v1, $sp, 0x4
    ctx->pc = 0x19b5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x19b5b4: 0x34455555  ori         $a1, $v0, 0x5555
    ctx->pc = 0x19b5b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x19b5b8: 0x3484c000  ori         $a0, $a0, 0xC000
    ctx->pc = 0x19b5b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49152);
    // 0x19b5bc: 0x27a20008  addiu       $v0, $sp, 0x8
    ctx->pc = 0x19b5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x19b5c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x19b5c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x19b5c4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x19b5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x19b5c8: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x19b5c8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b5cc: 0xc5040000  lwc1        $f4, 0x0($t0)
    ctx->pc = 0x19b5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x19b5d0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x19b5d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x19b5d4: 0x44871800  mtc1        $a3, $f3
    ctx->pc = 0x19b5d4u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x19b5d8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x19b5d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x19b5dc: 0x46032001  sub.s       $f0, $f4, $f3
    ctx->pc = 0x19b5dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x19b5e0: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x19b5e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x19b5e4: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x19b5e4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19b5e8: 0x0  nop
    ctx->pc = 0x19b5e8u;
    // NOP
    // 0x19b5ec: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x19b5ecu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x19b5f0: 0x0  nop
    ctx->pc = 0x19b5f0u;
    // NOP
    // 0x19b5f4: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x19b5f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x19b5f8: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x19B5F8u;
    {
        const bool branch_taken_0x19b5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B5F8u;
        // 0x19b5fc: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b5f8) {
            ctx->pc = 0x19B3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b3b0;
        }
    }
    ctx->pc = 0x19B600u;
label_19b600:
    // 0x19b600: 0x28e200d3  slti        $v0, $a3, 0xD3
    ctx->pc = 0x19b600u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)211) ? 1 : 0);
    // 0x19b604: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x19B604u;
    {
        const bool branch_taken_0x19b604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b604) {
            ctx->pc = 0x19B6BCu;
            goto label_19b6bc;
        }
    }
    ctx->pc = 0x19B60Cu;
    // 0x19b60c: 0x28e100eb  slti        $at, $a3, 0xEB
    ctx->pc = 0x19b60cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)235) ? 1 : 0);
    // 0x19b610: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x19B610u;
    {
        const bool branch_taken_0x19b610 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b610) {
            ctx->pc = 0x19B6BCu;
            goto label_19b6bc;
        }
    }
    ctx->pc = 0x19B618u;
    // 0x19b618: 0x24e3ff2d  addiu       $v1, $a3, -0xD3
    ctx->pc = 0x19b618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967085));
    // 0x19b61c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B61Cu;
    {
        const bool branch_taken_0x19b61c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19B620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B61Cu;
        // 0x19b620: 0x32083  sra         $a0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b61c) {
            ctx->pc = 0x19B62Cu;
            goto label_19b62c;
        }
    }
    ctx->pc = 0x19B624u;
    // 0x19b624: 0x24620003  addiu       $v0, $v1, 0x3
    ctx->pc = 0x19b624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x19b628: 0x22083  sra         $a0, $v0, 2
    ctx->pc = 0x19b628u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 2));
label_19b62c:
    // 0x19b62c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B62Cu;
    {
        const bool branch_taken_0x19b62c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19B630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B62Cu;
        // 0x19b630: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b62c) {
            ctx->pc = 0x19B640u;
            goto label_19b640;
        }
    }
    ctx->pc = 0x19B634u;
    // 0x19b634: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19B634u;
    {
        const bool branch_taken_0x19b634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b634) {
            ctx->pc = 0x19B640u;
            goto label_19b640;
        }
    }
    ctx->pc = 0x19B63Cu;
    // 0x19b63c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x19b63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_19b640:
    // 0x19b640: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19b640u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b644: 0x3c074652  lui         $a3, 0x4652
    ctx->pc = 0x19b644u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18002 << 16));
    // 0x19b648: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x19b648u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19b64c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x19b64cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x19b650: 0x46800960  cvt.s.w     $f5, $f1
    ctx->pc = 0x19b650u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x19b654: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x19b654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x19b658: 0x2442ec40  addiu       $v0, $v0, -0x13C0
    ctx->pc = 0x19b658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962240));
    // 0x19b65c: 0x3c064080  lui         $a2, 0x4080
    ctx->pc = 0x19b65cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16512 << 16));
    // 0x19b660: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x19b660u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19b664: 0x3c04446d  lui         $a0, 0x446D
    ctx->pc = 0x19b664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17517 << 16));
    // 0x19b668: 0x3c02c2d5  lui         $v0, 0xC2D5
    ctx->pc = 0x19b668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49877 << 16));
    // 0x19b66c: 0x27a30004  addiu       $v1, $sp, 0x4
    ctx->pc = 0x19b66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x19b670: 0x34455555  ori         $a1, $v0, 0x5555
    ctx->pc = 0x19b670u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x19b674: 0x3484c000  ori         $a0, $a0, 0xC000
    ctx->pc = 0x19b674u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49152);
    // 0x19b678: 0x27a20008  addiu       $v0, $sp, 0x8
    ctx->pc = 0x19b678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x19b67c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x19b67cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x19b680: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x19b680u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x19b684: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x19b684u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19b688: 0xc5040000  lwc1        $f4, 0x0($t0)
    ctx->pc = 0x19b688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x19b68c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x19b68cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x19b690: 0x44871800  mtc1        $a3, $f3
    ctx->pc = 0x19b690u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x19b694: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x19b694u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x19b698: 0x46032001  sub.s       $f0, $f4, $f3
    ctx->pc = 0x19b698u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x19b69c: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x19b69cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x19b6a0: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x19b6a0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19b6a4: 0x0  nop
    ctx->pc = 0x19b6a4u;
    // NOP
    // 0x19b6a8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x19b6a8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x19b6ac: 0x0  nop
    ctx->pc = 0x19b6acu;
    // NOP
    // 0x19b6b0: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x19b6b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x19b6b4: 0x1000ff3e  b           . + 4 + (-0xC2 << 2)
    ctx->pc = 0x19B6B4u;
    {
        const bool branch_taken_0x19b6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B6B4u;
        // 0x19b6b8: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b6b4) {
            ctx->pc = 0x19B3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b3b0;
        }
    }
    ctx->pc = 0x19B6BCu;
label_19b6bc:
    // 0x19b6bc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19b6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19b6c0: 0x2442fdc8  addiu       $v0, $v0, -0x238
    ctx->pc = 0x19b6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966728));
label_19b6c4:
    // 0x19b6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x19B6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B6C4u;
        // 0x19b6c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B6CCu;
    // 0x19b6cc: 0x0  nop
    ctx->pc = 0x19b6ccu;
    // NOP
    ctx->pc = 0x19b6d0u;
}
