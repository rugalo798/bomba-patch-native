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

// Function: sub_001FE120
// Address: 0x1fe120 - 0x1fe390
void sub_001FE120_0x1fe120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE120_0x1fe120");
#endif

    switch (ctx->pc) {
        case 0x1fe13cu: goto label_1fe13c;
        case 0x1fe188u: goto label_1fe188;
        case 0x1fe254u: goto label_1fe254;
        case 0x1fe274u: goto label_1fe274;
        case 0x1fe294u: goto label_1fe294;
        case 0x1fe2b4u: goto label_1fe2b4;
        case 0x1fe2d4u: goto label_1fe2d4;
        case 0x1fe324u: goto label_1fe324;
        case 0x1fe378u: goto label_1fe378;
        default: break;
    }

    ctx->pc = 0x1fe120u;

    // 0x1fe120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fe120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fe124: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x1fe124u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe128: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x1fe128u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe12c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fe12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fe130: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1fe130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe134: 0xc07f7e0  jal         func_1FDF80
    ctx->pc = 0x1FE134u;
    SET_GPR_U32(ctx, 31, 0x1FE13Cu);
    ctx->pc = 0x1FE138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE134u;
    // 0x1fe138: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDF80u, 0x1FE134u, 0x1FE13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE13Cu;
label_1fe13c:
    // 0x1fe13c: 0x14400079  bnez        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x1FE13Cu;
    {
        const bool branch_taken_0x1fe13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe13c) {
            ctx->pc = 0x1FE324u;
            goto label_1fe324;
        }
    }
    ctx->pc = 0x1FE144u;
    // 0x1fe144: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x1fe144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1fe148: 0x240300a0  addiu       $v1, $zero, 0xA0
    ctx->pc = 0x1fe148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1fe14c: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x1fe14cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
    // 0x1fe150: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1fe150u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1fe154: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1FE154u;
    {
        const bool branch_taken_0x1fe154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe154) {
            ctx->pc = 0x1FE188u;
            goto label_1fe188;
        }
    }
    ctx->pc = 0x1FE15Cu;
    // 0x1fe15c: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x1fe15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1fe160: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FE160u;
    {
        const bool branch_taken_0x1fe160 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe160) {
            ctx->pc = 0x1FE188u;
            goto label_1fe188;
        }
    }
    ctx->pc = 0x1FE168u;
    // 0x1fe168: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1fe168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1fe16c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FE16Cu;
    {
        const bool branch_taken_0x1fe16c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe16c) {
            ctx->pc = 0x1FE188u;
            goto label_1fe188;
        }
    }
    ctx->pc = 0x1FE174u;
    // 0x1fe174: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1fe174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1fe178: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE178u;
    {
        const bool branch_taken_0x1fe178 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe178) {
            ctx->pc = 0x1FE188u;
            goto label_1fe188;
        }
    }
    ctx->pc = 0x1FE180u;
    // 0x1fe180: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE180u;
    {
        const bool branch_taken_0x1fe180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE180u;
        // 0x1fe184: 0x308500ff  andi        $a1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe180) {
            ctx->pc = 0x1FE198u;
            goto label_1fe198;
        }
    }
    ctx->pc = 0x1FE188u;
label_1fe188:
    // 0x1fe188: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x1fe188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1fe18c: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x1fe18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x1fe190: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1fe190u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fe194: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1fe194u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1fe198:
    // 0x1fe198: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x1fe198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1fe19c: 0x10a3004d  beq         $a1, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1FE19Cu;
    {
        const bool branch_taken_0x1fe19c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe19c) {
            ctx->pc = 0x1FE2D4u;
            goto label_1fe2d4;
        }
    }
    ctx->pc = 0x1FE1A4u;
    // 0x1fe1a4: 0x240300e0  addiu       $v1, $zero, 0xE0
    ctx->pc = 0x1fe1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x1fe1a8: 0x10a3004a  beq         $a1, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x1FE1A8u;
    {
        const bool branch_taken_0x1fe1a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe1a8) {
            ctx->pc = 0x1FE2D4u;
            goto label_1fe2d4;
        }
    }
    ctx->pc = 0x1FE1B0u;
    // 0x1fe1b0: 0x240300d0  addiu       $v1, $zero, 0xD0
    ctx->pc = 0x1fe1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x1fe1b4: 0x10a30047  beq         $a1, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x1FE1B4u;
    {
        const bool branch_taken_0x1fe1b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe1b4) {
            ctx->pc = 0x1FE2D4u;
            goto label_1fe2d4;
        }
    }
    ctx->pc = 0x1FE1BCu;
    // 0x1fe1bc: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x1fe1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1fe1c0: 0x10a30044  beq         $a1, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x1FE1C0u;
    {
        const bool branch_taken_0x1fe1c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe1c0) {
            ctx->pc = 0x1FE2D4u;
            goto label_1fe2d4;
        }
    }
    ctx->pc = 0x1FE1C8u;
    // 0x1fe1c8: 0x240300b0  addiu       $v1, $zero, 0xB0
    ctx->pc = 0x1fe1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x1fe1cc: 0x10a30041  beq         $a1, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1FE1CCu;
    {
        const bool branch_taken_0x1fe1cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe1cc) {
            ctx->pc = 0x1FE2D4u;
            goto label_1fe2d4;
        }
    }
    ctx->pc = 0x1FE1D4u;
    // 0x1fe1d4: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x1fe1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1fe1d8: 0x10a3003e  beq         $a1, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1FE1D8u;
    {
        const bool branch_taken_0x1fe1d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe1d8) {
            ctx->pc = 0x1FE2D4u;
            goto label_1fe2d4;
        }
    }
    ctx->pc = 0x1FE1E0u;
    // 0x1fe1e0: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1fe1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fe1e4: 0x10a3003b  beq         $a1, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1FE1E4u;
    {
        const bool branch_taken_0x1fe1e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe1e4) {
            ctx->pc = 0x1FE2D4u;
            goto label_1fe2d4;
        }
    }
    ctx->pc = 0x1FE1ECu;
    // 0x1fe1ec: 0x240300a0  addiu       $v1, $zero, 0xA0
    ctx->pc = 0x1fe1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1fe1f0: 0x10a30064  beq         $a1, $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x1FE1F0u;
    {
        const bool branch_taken_0x1fe1f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe1f0) {
            ctx->pc = 0x1FE384u;
            goto label_1fe384;
        }
    }
    ctx->pc = 0x1FE1F8u;
    // 0x1fe1f8: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x1fe1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1fe1fc: 0x10a30061  beq         $a1, $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x1FE1FCu;
    {
        const bool branch_taken_0x1fe1fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe1fc) {
            ctx->pc = 0x1FE384u;
            goto label_1fe384;
        }
    }
    ctx->pc = 0x1FE204u;
    // 0x1fe204: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1fe204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1fe208: 0x10a3005e  beq         $a1, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x1FE208u;
    {
        const bool branch_taken_0x1fe208 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe208) {
            ctx->pc = 0x1FE384u;
            goto label_1fe384;
        }
    }
    ctx->pc = 0x1FE210u;
    // 0x1fe210: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1fe210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1fe214: 0x10a3005b  beq         $a1, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x1FE214u;
    {
        const bool branch_taken_0x1fe214 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe214) {
            ctx->pc = 0x1FE384u;
            goto label_1fe384;
        }
    }
    ctx->pc = 0x1FE21Cu;
    // 0x1fe21c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1fe21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1fe220: 0x10a40024  beq         $a1, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1FE220u;
    {
        const bool branch_taken_0x1fe220 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fe220) {
            ctx->pc = 0x1FE2B4u;
            goto label_1fe2b4;
        }
    }
    ctx->pc = 0x1FE228u;
    // 0x1fe228: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1fe228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe22c: 0x10a40019  beq         $a1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1FE22Cu;
    {
        const bool branch_taken_0x1fe22c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fe22c) {
            ctx->pc = 0x1FE294u;
            goto label_1fe294;
        }
    }
    ctx->pc = 0x1FE234u;
    // 0x1fe234: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1fe234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fe238: 0x10a4000e  beq         $a1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1FE238u;
    {
        const bool branch_taken_0x1fe238 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fe238) {
            ctx->pc = 0x1FE274u;
            goto label_1fe274;
        }
    }
    ctx->pc = 0x1FE240u;
    // 0x1fe240: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1fe240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fe244: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE244u;
    {
        const bool branch_taken_0x1fe244 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fe244) {
            ctx->pc = 0x1FE254u;
            goto label_1fe254;
        }
    }
    ctx->pc = 0x1FE24Cu;
    // 0x1fe24c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1FE24Cu;
    {
        const bool branch_taken_0x1fe24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe24c) {
            ctx->pc = 0x1FE31Cu;
            goto label_1fe31c;
        }
    }
    ctx->pc = 0x1FE254u;
label_1fe254:
    // 0x1fe254: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x1fe254u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe258: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe25c: 0xc5610000  lwc1        $f1, 0x0($t3)
    ctx->pc = 0x1fe25cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fe260: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fe260u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fe264: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1fe264u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fe268: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x1fe268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x1fe26c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1FE26Cu;
    {
        const bool branch_taken_0x1fe26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE26Cu;
        // 0x1fe270: 0xa0642a58  sb          $a0, 0x2A58($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10840), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe26c) {
            ctx->pc = 0x1FE31Cu;
            goto label_1fe31c;
        }
    }
    ctx->pc = 0x1FE274u;
label_1fe274:
    // 0x1fe274: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x1fe274u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe278: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe27c: 0xc5610000  lwc1        $f1, 0x0($t3)
    ctx->pc = 0x1fe27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fe280: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fe280u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fe284: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1fe284u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1fe288: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x1fe288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x1fe28c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1FE28Cu;
    {
        const bool branch_taken_0x1fe28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE28Cu;
        // 0x1fe290: 0xa0642a58  sb          $a0, 0x2A58($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10840), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe28c) {
            ctx->pc = 0x1FE31Cu;
            goto label_1fe31c;
        }
    }
    ctx->pc = 0x1FE294u;
label_1fe294:
    // 0x1fe294: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x1fe294u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe298: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe29c: 0xc5410000  lwc1        $f1, 0x0($t2)
    ctx->pc = 0x1fe29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fe2a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fe2a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fe2a4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1fe2a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fe2a8: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x1fe2a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1fe2ac: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1FE2ACu;
    {
        const bool branch_taken_0x1fe2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE2ACu;
        // 0x1fe2b0: 0xa0642a58  sb          $a0, 0x2A58($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10840), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe2ac) {
            ctx->pc = 0x1FE31Cu;
            goto label_1fe31c;
        }
    }
    ctx->pc = 0x1FE2B4u;
label_1fe2b4:
    // 0x1fe2b4: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x1fe2b4u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe2b8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe2bc: 0xc5410000  lwc1        $f1, 0x0($t2)
    ctx->pc = 0x1fe2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fe2c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fe2c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fe2c4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1fe2c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1fe2c8: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x1fe2c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1fe2cc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1FE2CCu;
    {
        const bool branch_taken_0x1fe2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE2CCu;
        // 0x1fe2d0: 0xa0642a58  sb          $a0, 0x2A58($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10840), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe2cc) {
            ctx->pc = 0x1FE31Cu;
            goto label_1fe31c;
        }
    }
    ctx->pc = 0x1FE2D4u;
label_1fe2d4:
    // 0x1fe2d4: 0x3c039249  lui         $v1, 0x9249
    ctx->pc = 0x1fe2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37449 << 16));
    // 0x1fe2d8: 0x34632493  ori         $v1, $v1, 0x2493
    ctx->pc = 0x1fe2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9363);
    // 0x1fe2dc: 0x680018  mult        $zero, $v1, $t0
    ctx->pc = 0x1fe2dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1fe2e0: 0x83fc2  srl         $a3, $t0, 31
    ctx->pc = 0x1fe2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 8), 31));
    // 0x1fe2e4: 0x0  nop
    ctx->pc = 0x1fe2e4u;
    // NOP
    // 0x1fe2e8: 0x2810  mfhi        $a1
    ctx->pc = 0x1fe2e8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1fe2ec: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1fe2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe2f0: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1fe2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fe2f4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe2f8: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1fe2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1fe2fc: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x1fe2fcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x1fe300: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1fe300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1fe304: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1fe304u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fe308: 0x0  nop
    ctx->pc = 0x1fe308u;
    // NOP
    // 0x1fe30c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fe30cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fe310: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1fe310u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1fe314: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x1fe314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1fe318: 0xa0642a58  sb          $a0, 0x2A58($v1)
    ctx->pc = 0x1fe318u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10840), (uint8_t)GPR_U32(ctx, 4));
label_1fe31c:
    // 0x1fe31c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1FE31Cu;
    {
        const bool branch_taken_0x1fe31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE31Cu;
        // 0x1fe320: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe31c) {
            ctx->pc = 0x1FE388u;
            goto label_1fe388;
        }
    }
    ctx->pc = 0x1FE324u;
label_1fe324:
    // 0x1fe324: 0x3c032aaa  lui         $v1, 0x2AAA
    ctx->pc = 0x1fe324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10922 << 16));
    // 0x1fe328: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x1fe328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x1fe32c: 0x680018  mult        $zero, $v1, $t0
    ctx->pc = 0x1fe32cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1fe330: 0x83fc2  srl         $a3, $t0, 31
    ctx->pc = 0x1fe330u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 8), 31));
    // 0x1fe334: 0x0  nop
    ctx->pc = 0x1fe334u;
    // NOP
    // 0x1fe338: 0x2810  mfhi        $a1
    ctx->pc = 0x1fe338u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1fe33c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe33cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe340: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1fe340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fe344: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1fe344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe348: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1fe348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1fe34c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1fe34cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fe350: 0x0  nop
    ctx->pc = 0x1fe350u;
    // NOP
    // 0x1fe354: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fe354u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fe358: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1fe358u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1fe35c: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x1fe35cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1fe360: 0x90632a58  lbu         $v1, 0x2A58($v1)
    ctx->pc = 0x1fe360u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x512A58u));
    // 0x1fe364: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE364u;
    {
        const bool branch_taken_0x1fe364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fe364) {
            ctx->pc = 0x1FE378u;
            goto label_1fe378;
        }
    }
    ctx->pc = 0x1FE36Cu;
    // 0x1fe36c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe36cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe370: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE370u;
    {
        const bool branch_taken_0x1fe370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE370u;
        // 0x1fe374: 0xa0642a58  sb          $a0, 0x2A58($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10840), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe370) {
            ctx->pc = 0x1FE384u;
            goto label_1fe384;
        }
    }
    ctx->pc = 0x1FE378u;
label_1fe378:
    // 0x1fe378: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1fe378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1fe37c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe37cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe380: 0xa0642a58  sb          $a0, 0x2A58($v1)
    ctx->pc = 0x1fe380u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x512A58u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x512A58u, _value); } while (0);
label_1fe384:
    // 0x1fe384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fe384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fe388:
    // 0x1fe388: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE388u;
        // 0x1fe38c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE390u;
}
