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

// Function: sub_002CD210
// Address: 0x2cd210 - 0x2cd620
void sub_002CD210_0x2cd210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CD210_0x2cd210");
#endif

    switch (ctx->pc) {
        case 0x2cd248u: goto label_2cd248;
        case 0x2cd264u: goto label_2cd264;
        case 0x2cd29cu: goto label_2cd29c;
        case 0x2cd314u: goto label_2cd314;
        case 0x2cd33cu: goto label_2cd33c;
        case 0x2cd350u: goto label_2cd350;
        case 0x2cd3d8u: goto label_2cd3d8;
        case 0x2cd400u: goto label_2cd400;
        case 0x2cd41cu: goto label_2cd41c;
        case 0x2cd424u: goto label_2cd424;
        case 0x2cd430u: goto label_2cd430;
        case 0x2cd444u: goto label_2cd444;
        case 0x2cd45cu: goto label_2cd45c;
        case 0x2cd480u: goto label_2cd480;
        case 0x2cd4d4u: goto label_2cd4d4;
        case 0x2cd4fcu: goto label_2cd4fc;
        case 0x2cd510u: goto label_2cd510;
        case 0x2cd5a4u: goto label_2cd5a4;
        case 0x2cd5ccu: goto label_2cd5cc;
        case 0x2cd5e0u: goto label_2cd5e0;
        default: break;
    }

    ctx->pc = 0x2cd210u;

    // 0x2cd210: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2cd210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2cd214: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2cd214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2cd218: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cd218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cd21c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cd21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cd220: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2cd220u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd224: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cd224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cd228: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2cd228u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd22c: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x2CD22Cu;
    {
        const bool branch_taken_0x2cd22c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD22Cu;
        // 0x2cd230: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd22c) {
            ctx->pc = 0x2CD29Cu;
            goto label_2cd29c;
        }
    }
    ctx->pc = 0x2CD234u;
    // 0x2cd234: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2CD234u;
    {
        const bool branch_taken_0x2cd234 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd234) {
            ctx->pc = 0x2CD29Cu;
            goto label_2cd29c;
        }
    }
    ctx->pc = 0x2CD23Cu;
    // 0x2cd23c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2cd23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2cd240: 0xc078fac  jal         func_1E3EB0
    ctx->pc = 0x2CD240u;
    SET_GPR_U32(ctx, 31, 0x2CD248u);
    ctx->pc = 0x2CD244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD240u;
    // 0x2cd244: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EB0u, 0x2CD240u, 0x2CD248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD248u;
label_2cd248:
    // 0x2cd248: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x2cd248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x2cd24c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2cd24cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2cd250: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2cd250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2cd254: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2cd254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2cd258: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2cd258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2cd25c: 0xc0b371c  jal         func_2CDC70
    ctx->pc = 0x2CD25Cu;
    SET_GPR_U32(ctx, 31, 0x2CD264u);
    ctx->pc = 0x2CD260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD25Cu;
    // 0x2cd260: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDC70u, 0x2CD25Cu, 0x2CD264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD264u;
label_2cd264:
    // 0x2cd264: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x2cd264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cd268: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2cd268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd26c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x2cd26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cd270: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2cd270u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2cd274: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2cd274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2cd278: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x2cd278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cd27c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x2cd27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cd280: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2cd280u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2cd284: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x2cd284u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x2cd288: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x2cd288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cd28c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x2cd28cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x2cd290: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x2cd290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cd294: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CD294u;
    {
        const bool branch_taken_0x2cd294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD294u;
        // 0x2cd298: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd294) {
            ctx->pc = 0x2CD2A0u;
            goto label_2cd2a0;
        }
    }
    ctx->pc = 0x2CD29Cu;
label_2cd29c:
    // 0x2cd29c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2cd29cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cd2a0:
    // 0x2cd2a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2cd2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cd2a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cd2a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cd2a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cd2a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cd2ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cd2acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cd2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD2B0u;
        // 0x2cd2b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD2B8u;
    // 0x2cd2b8: 0x0  nop
    ctx->pc = 0x2cd2b8u;
    // NOP
    // 0x2cd2bc: 0x0  nop
    ctx->pc = 0x2cd2bcu;
    // NOP
    // 0x2cd2c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2cd2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2cd2c4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2cd2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2cd2c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2cd2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2cd2cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2cd2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2cd2d0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2cd2d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd2d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cd2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cd2d8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2cd2d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd2dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cd2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cd2e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cd2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cd2e4: 0x12a0001e  beqz        $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x2CD2E4u;
    {
        const bool branch_taken_0x2cd2e4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD2E4u;
        // 0x2cd2e8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd2e4) {
            ctx->pc = 0x2CD360u;
            goto label_2cd360;
        }
    }
    ctx->pc = 0x2CD2ECu;
    // 0x2cd2ec: 0x8eb00020  lw          $s0, 0x20($s5)
    ctx->pc = 0x2cd2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x2cd2f0: 0x2612ffff  addiu       $s2, $s0, -0x1
    ctx->pc = 0x2cd2f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2cd2f4: 0x240082a  slt         $at, $s2, $zero
    ctx->pc = 0x2cd2f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2cd2f8: 0x1900a  movz        $s2, $zero, $at
    ctx->pc = 0x2cd2f8u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x2cd2fc: 0x2461821  addu        $v1, $s2, $a2
    ctx->pc = 0x2cd2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x2cd300: 0x203082a  slt         $at, $s0, $v1
    ctx->pc = 0x2cd300u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cd304: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CD304u;
    {
        const bool branch_taken_0x2cd304 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd304) {
            ctx->pc = 0x2CD314u;
            goto label_2cd314;
        }
    }
    ctx->pc = 0x2CD30Cu;
    // 0x2cd30c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CD30Cu;
    {
        const bool branch_taken_0x2cd30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD30Cu;
        // 0x2cd310: 0x250082a  slt         $at, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd30c) {
            ctx->pc = 0x2CD328u;
            goto label_2cd328;
        }
    }
    ctx->pc = 0x2CD314u;
label_2cd314:
    // 0x2cd314: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CD314u;
    {
        const bool branch_taken_0x2cd314 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2cd314) {
            ctx->pc = 0x2CD320u;
            goto label_2cd320;
        }
    }
    ctx->pc = 0x2CD31Cu;
    // 0x2cd31c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2cd31cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cd320:
    // 0x2cd320: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2cd320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd324: 0x250082a  slt         $at, $s2, $s0
    ctx->pc = 0x2cd324u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2cd328:
    // 0x2cd328: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2CD328u;
    {
        const bool branch_taken_0x2cd328 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD328u;
        // 0x2cd32c: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd328) {
            ctx->pc = 0x2CD360u;
            goto label_2cd360;
        }
    }
    ctx->pc = 0x2CD330u;
    // 0x2cd330: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2cd330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2cd334: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2cd334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cd338: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x2cd338u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2cd33c:
    // 0x2cd33c: 0x8ea30024  lw          $v1, 0x24($s5)
    ctx->pc = 0x2cd33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x2cd340: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x2cd340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x2cd344: 0x522823  subu        $a1, $v0, $s2
    ctx->pc = 0x2cd344u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cd348: 0xc0b3764  jal         func_2CDD90
    ctx->pc = 0x2CD348u;
    SET_GPR_U32(ctx, 31, 0x2CD350u);
    ctx->pc = 0x2CD34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD348u;
    // 0x2cd34c: 0x712021  addu        $a0, $v1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDD90u, 0x2CD348u, 0x2CD350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD350u;
label_2cd350:
    // 0x2cd350: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2cd350u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2cd354: 0x270182a  slt         $v1, $s3, $s0
    ctx->pc = 0x2cd354u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cd358: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2CD358u;
    {
        const bool branch_taken_0x2cd358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD358u;
        // 0x2cd35c: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd358) {
            ctx->pc = 0x2CD33Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cd33c;
        }
    }
    ctx->pc = 0x2CD360u;
label_2cd360:
    // 0x2cd360: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2cd360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cd364: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2cd364u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cd368: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2cd368u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cd36c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cd36cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cd370: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cd370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cd374: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cd374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cd378: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cd378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cd37c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD37Cu;
        // 0x2cd380: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD384u;
    // 0x2cd384: 0x0  nop
    ctx->pc = 0x2cd384u;
    // NOP
    // 0x2cd388: 0x0  nop
    ctx->pc = 0x2cd388u;
    // NOP
    // 0x2cd38c: 0x0  nop
    ctx->pc = 0x2cd38cu;
    // NOP
    // 0x2cd390: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2cd390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2cd394: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2cd394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2cd398: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2cd398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2cd39c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2cd39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2cd3a0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2cd3a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd3a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cd3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cd3a8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2cd3a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd3ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cd3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cd3b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cd3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cd3b4: 0x12a00029  beqz        $s5, . + 4 + (0x29 << 2)
    ctx->pc = 0x2CD3B4u;
    {
        const bool branch_taken_0x2cd3b4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD3B4u;
        // 0x2cd3b8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd3b4) {
            ctx->pc = 0x2CD45Cu;
            goto label_2cd45c;
        }
    }
    ctx->pc = 0x2CD3BCu;
    // 0x2cd3bc: 0x8eb00020  lw          $s0, 0x20($s5)
    ctx->pc = 0x2cd3bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x2cd3c0: 0x2612ffff  addiu       $s2, $s0, -0x1
    ctx->pc = 0x2cd3c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2cd3c4: 0x247082a  slt         $at, $s2, $a3
    ctx->pc = 0x2cd3c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2cd3c8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CD3C8u;
    {
        const bool branch_taken_0x2cd3c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd3c8) {
            ctx->pc = 0x2CD3D8u;
            goto label_2cd3d8;
        }
    }
    ctx->pc = 0x2CD3D0u;
    // 0x2cd3d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CD3D0u;
    {
        const bool branch_taken_0x2cd3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD3D0u;
        // 0x2cd3d4: 0x2461821  addu        $v1, $s2, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd3d0) {
            ctx->pc = 0x2CD3ECu;
            goto label_2cd3ec;
        }
    }
    ctx->pc = 0x2CD3D8u;
label_2cd3d8:
    // 0x2cd3d8: 0x4e10002  bgez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CD3D8u;
    {
        const bool branch_taken_0x2cd3d8 = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x2cd3d8) {
            ctx->pc = 0x2CD3E4u;
            goto label_2cd3e4;
        }
    }
    ctx->pc = 0x2CD3E0u;
    // 0x2cd3e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2cd3e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cd3e4:
    // 0x2cd3e4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2cd3e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd3e8: 0x2461821  addu        $v1, $s2, $a2
    ctx->pc = 0x2cd3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
label_2cd3ec:
    // 0x2cd3ec: 0x203082a  slt         $at, $s0, $v1
    ctx->pc = 0x2cd3ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cd3f0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CD3F0u;
    {
        const bool branch_taken_0x2cd3f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd3f0) {
            ctx->pc = 0x2CD400u;
            goto label_2cd400;
        }
    }
    ctx->pc = 0x2CD3F8u;
    // 0x2cd3f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CD3F8u;
    {
        const bool branch_taken_0x2cd3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD3F8u;
        // 0x2cd3fc: 0x250182a  slt         $v1, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd3f8) {
            ctx->pc = 0x2CD414u;
            goto label_2cd414;
        }
    }
    ctx->pc = 0x2CD400u;
label_2cd400:
    // 0x2cd400: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CD400u;
    {
        const bool branch_taken_0x2cd400 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2cd400) {
            ctx->pc = 0x2CD40Cu;
            goto label_2cd40c;
        }
    }
    ctx->pc = 0x2CD408u;
    // 0x2cd408: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2cd408u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cd40c:
    // 0x2cd40c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2cd40cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd410: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x2cd410u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2cd414:
    // 0x2cd414: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CD414u;
    {
        const bool branch_taken_0x2cd414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD414u;
        // 0x2cd418: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd414) {
            ctx->pc = 0x2CD424u;
            goto label_2cd424;
        }
    }
    ctx->pc = 0x2CD41Cu;
label_2cd41c:
    // 0x2cd41c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2CD41Cu;
    {
        const bool branch_taken_0x2cd41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD41Cu;
        // 0x2cd420: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd41c) {
            ctx->pc = 0x2CD460u;
            goto label_2cd460;
        }
    }
    ctx->pc = 0x2CD424u;
label_2cd424:
    // 0x2cd424: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2cd424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2cd428: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2cd428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cd42c: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x2cd42cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2cd430:
    // 0x2cd430: 0x8ea30024  lw          $v1, 0x24($s5)
    ctx->pc = 0x2cd430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x2cd434: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x2cd434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x2cd438: 0x522823  subu        $a1, $v0, $s2
    ctx->pc = 0x2cd438u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cd43c: 0xc0b37a0  jal         func_2CDE80
    ctx->pc = 0x2CD43Cu;
    SET_GPR_U32(ctx, 31, 0x2CD444u);
    ctx->pc = 0x2CD440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD43Cu;
    // 0x2cd440: 0x712021  addu        $a0, $v1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDE80u, 0x2CD43Cu, 0x2CD444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD444u;
label_2cd444:
    // 0x2cd444: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2cd444u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2cd448: 0x270182a  slt         $v1, $s3, $s0
    ctx->pc = 0x2cd448u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cd44c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2CD44Cu;
    {
        const bool branch_taken_0x2cd44c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD44Cu;
        // 0x2cd450: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd44c) {
            ctx->pc = 0x2CD430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cd430;
        }
    }
    ctx->pc = 0x2CD454u;
    // 0x2cd454: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2CD454u;
    {
        const bool branch_taken_0x2cd454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd454) {
            ctx->pc = 0x2CD41Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cd41c;
        }
    }
    ctx->pc = 0x2CD45Cu;
label_2cd45c:
    // 0x2cd45c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2cd45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2cd460:
    // 0x2cd460: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2cd460u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cd464: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2cd464u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cd468: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cd468u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cd46c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cd46cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cd470: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cd470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cd474: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cd474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cd478: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD478u;
        // 0x2cd47c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD480u;
label_2cd480:
    // 0x2cd480: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2cd480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2cd484: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2cd484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2cd488: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2cd488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2cd48c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2cd48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2cd490: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2cd490u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd494: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cd494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cd498: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2cd498u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd49c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cd49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cd4a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cd4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cd4a4: 0x12a0001e  beqz        $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x2CD4A4u;
    {
        const bool branch_taken_0x2cd4a4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD4A4u;
        // 0x2cd4a8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd4a4) {
            ctx->pc = 0x2CD520u;
            goto label_2cd520;
        }
    }
    ctx->pc = 0x2CD4ACu;
    // 0x2cd4ac: 0x8eb00020  lw          $s0, 0x20($s5)
    ctx->pc = 0x2cd4acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x2cd4b0: 0x2612ffff  addiu       $s2, $s0, -0x1
    ctx->pc = 0x2cd4b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2cd4b4: 0x240082a  slt         $at, $s2, $zero
    ctx->pc = 0x2cd4b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2cd4b8: 0x1900a  movz        $s2, $zero, $at
    ctx->pc = 0x2cd4b8u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x2cd4bc: 0x2461821  addu        $v1, $s2, $a2
    ctx->pc = 0x2cd4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x2cd4c0: 0x203082a  slt         $at, $s0, $v1
    ctx->pc = 0x2cd4c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cd4c4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CD4C4u;
    {
        const bool branch_taken_0x2cd4c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd4c4) {
            ctx->pc = 0x2CD4D4u;
            goto label_2cd4d4;
        }
    }
    ctx->pc = 0x2CD4CCu;
    // 0x2cd4cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CD4CCu;
    {
        const bool branch_taken_0x2cd4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD4CCu;
        // 0x2cd4d0: 0x250082a  slt         $at, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd4cc) {
            ctx->pc = 0x2CD4E8u;
            goto label_2cd4e8;
        }
    }
    ctx->pc = 0x2CD4D4u;
label_2cd4d4:
    // 0x2cd4d4: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CD4D4u;
    {
        const bool branch_taken_0x2cd4d4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2cd4d4) {
            ctx->pc = 0x2CD4E0u;
            goto label_2cd4e0;
        }
    }
    ctx->pc = 0x2CD4DCu;
    // 0x2cd4dc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2cd4dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cd4e0:
    // 0x2cd4e0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2cd4e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd4e4: 0x250082a  slt         $at, $s2, $s0
    ctx->pc = 0x2cd4e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2cd4e8:
    // 0x2cd4e8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2CD4E8u;
    {
        const bool branch_taken_0x2cd4e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD4E8u;
        // 0x2cd4ec: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd4e8) {
            ctx->pc = 0x2CD520u;
            goto label_2cd520;
        }
    }
    ctx->pc = 0x2CD4F0u;
    // 0x2cd4f0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2cd4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2cd4f4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2cd4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cd4f8: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x2cd4f8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2cd4fc:
    // 0x2cd4fc: 0x8ea30024  lw          $v1, 0x24($s5)
    ctx->pc = 0x2cd4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x2cd500: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x2cd500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x2cd504: 0x522823  subu        $a1, $v0, $s2
    ctx->pc = 0x2cd504u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cd508: 0xc0b37a0  jal         func_2CDE80
    ctx->pc = 0x2CD508u;
    SET_GPR_U32(ctx, 31, 0x2CD510u);
    ctx->pc = 0x2CD50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD508u;
    // 0x2cd50c: 0x712021  addu        $a0, $v1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDE80u, 0x2CD508u, 0x2CD510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD510u;
label_2cd510:
    // 0x2cd510: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2cd510u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2cd514: 0x270182a  slt         $v1, $s3, $s0
    ctx->pc = 0x2cd514u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cd518: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2CD518u;
    {
        const bool branch_taken_0x2cd518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD518u;
        // 0x2cd51c: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd518) {
            ctx->pc = 0x2CD4FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cd4fc;
        }
    }
    ctx->pc = 0x2CD520u;
label_2cd520:
    // 0x2cd520: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2cd520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cd524: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2cd524u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cd528: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2cd528u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cd52c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cd52cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cd530: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cd530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cd534: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cd534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cd538: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cd538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cd53c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD53Cu;
        // 0x2cd540: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD544u;
    // 0x2cd544: 0x0  nop
    ctx->pc = 0x2cd544u;
    // NOP
    // 0x2cd548: 0x0  nop
    ctx->pc = 0x2cd548u;
    // NOP
    // 0x2cd54c: 0x0  nop
    ctx->pc = 0x2cd54cu;
    // NOP
    // 0x2cd550: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2cd550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2cd554: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2cd554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2cd558: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2cd558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2cd55c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2cd55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2cd560: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2cd560u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd564: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cd564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cd568: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2cd568u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd56c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cd56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cd570: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cd570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cd574: 0x12a0001e  beqz        $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x2CD574u;
    {
        const bool branch_taken_0x2cd574 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD574u;
        // 0x2cd578: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd574) {
            ctx->pc = 0x2CD5F0u;
            goto label_2cd5f0;
        }
    }
    ctx->pc = 0x2CD57Cu;
    // 0x2cd57c: 0x8eb00020  lw          $s0, 0x20($s5)
    ctx->pc = 0x2cd57cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x2cd580: 0x2612ffff  addiu       $s2, $s0, -0x1
    ctx->pc = 0x2cd580u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2cd584: 0x240082a  slt         $at, $s2, $zero
    ctx->pc = 0x2cd584u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2cd588: 0x1900a  movz        $s2, $zero, $at
    ctx->pc = 0x2cd588u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x2cd58c: 0x2461821  addu        $v1, $s2, $a2
    ctx->pc = 0x2cd58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x2cd590: 0x203082a  slt         $at, $s0, $v1
    ctx->pc = 0x2cd590u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cd594: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CD594u;
    {
        const bool branch_taken_0x2cd594 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd594) {
            ctx->pc = 0x2CD5A4u;
            goto label_2cd5a4;
        }
    }
    ctx->pc = 0x2CD59Cu;
    // 0x2cd59c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CD59Cu;
    {
        const bool branch_taken_0x2cd59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD59Cu;
        // 0x2cd5a0: 0x250082a  slt         $at, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd59c) {
            ctx->pc = 0x2CD5B8u;
            goto label_2cd5b8;
        }
    }
    ctx->pc = 0x2CD5A4u;
label_2cd5a4:
    // 0x2cd5a4: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CD5A4u;
    {
        const bool branch_taken_0x2cd5a4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2cd5a4) {
            ctx->pc = 0x2CD5B0u;
            goto label_2cd5b0;
        }
    }
    ctx->pc = 0x2CD5ACu;
    // 0x2cd5ac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2cd5acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cd5b0:
    // 0x2cd5b0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2cd5b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd5b4: 0x250082a  slt         $at, $s2, $s0
    ctx->pc = 0x2cd5b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2cd5b8:
    // 0x2cd5b8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2CD5B8u;
    {
        const bool branch_taken_0x2cd5b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD5B8u;
        // 0x2cd5bc: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd5b8) {
            ctx->pc = 0x2CD5F0u;
            goto label_2cd5f0;
        }
    }
    ctx->pc = 0x2CD5C0u;
    // 0x2cd5c0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2cd5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2cd5c4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2cd5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cd5c8: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x2cd5c8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2cd5cc:
    // 0x2cd5cc: 0x8ea30024  lw          $v1, 0x24($s5)
    ctx->pc = 0x2cd5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x2cd5d0: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x2cd5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x2cd5d4: 0x522823  subu        $a1, $v0, $s2
    ctx->pc = 0x2cd5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2cd5d8: 0xc0b37d8  jal         func_2CDF60
    ctx->pc = 0x2CD5D8u;
    SET_GPR_U32(ctx, 31, 0x2CD5E0u);
    ctx->pc = 0x2CD5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD5D8u;
    // 0x2cd5dc: 0x712021  addu        $a0, $v1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDF60u, 0x2CD5D8u, 0x2CD5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD5E0u;
label_2cd5e0:
    // 0x2cd5e0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2cd5e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2cd5e4: 0x270182a  slt         $v1, $s3, $s0
    ctx->pc = 0x2cd5e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cd5e8: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2CD5E8u;
    {
        const bool branch_taken_0x2cd5e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD5E8u;
        // 0x2cd5ec: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd5e8) {
            ctx->pc = 0x2CD5CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cd5cc;
        }
    }
    ctx->pc = 0x2CD5F0u;
label_2cd5f0:
    // 0x2cd5f0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2cd5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cd5f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2cd5f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cd5f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2cd5f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cd5fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cd5fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cd600: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cd600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cd604: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cd604u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cd608: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cd608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cd60c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD60Cu;
        // 0x2cd610: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD614u;
    // 0x2cd614: 0x0  nop
    ctx->pc = 0x2cd614u;
    // NOP
    // 0x2cd618: 0x0  nop
    ctx->pc = 0x2cd618u;
    // NOP
    // 0x2cd61c: 0x0  nop
    ctx->pc = 0x2cd61cu;
    // NOP
    ctx->pc = 0x2cd620u;
}
