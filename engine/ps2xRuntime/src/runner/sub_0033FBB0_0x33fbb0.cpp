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

// Function: sub_0033FBB0
// Address: 0x33fbb0 - 0x33ff60
void sub_0033FBB0_0x33fbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033FBB0_0x33fbb0");
#endif

    switch (ctx->pc) {
        case 0x33fbb0u: goto label_33fbb0;
        case 0x33fbb4u: goto label_33fbb4;
        case 0x33fbb8u: goto label_33fbb8;
        case 0x33fbbcu: goto label_33fbbc;
        case 0x33fbc0u: goto label_33fbc0;
        case 0x33fbc4u: goto label_33fbc4;
        case 0x33fbc8u: goto label_33fbc8;
        case 0x33fbccu: goto label_33fbcc;
        case 0x33fbd0u: goto label_33fbd0;
        case 0x33fbd4u: goto label_33fbd4;
        case 0x33fbd8u: goto label_33fbd8;
        case 0x33fbdcu: goto label_33fbdc;
        case 0x33fbe0u: goto label_33fbe0;
        case 0x33fbe4u: goto label_33fbe4;
        case 0x33fbe8u: goto label_33fbe8;
        case 0x33fbecu: goto label_33fbec;
        case 0x33fbf0u: goto label_33fbf0;
        case 0x33fbf4u: goto label_33fbf4;
        case 0x33fbf8u: goto label_33fbf8;
        case 0x33fbfcu: goto label_33fbfc;
        case 0x33fc00u: goto label_33fc00;
        case 0x33fc04u: goto label_33fc04;
        case 0x33fc08u: goto label_33fc08;
        case 0x33fc0cu: goto label_33fc0c;
        case 0x33fc10u: goto label_33fc10;
        case 0x33fc14u: goto label_33fc14;
        case 0x33fc18u: goto label_33fc18;
        case 0x33fc1cu: goto label_33fc1c;
        case 0x33fc20u: goto label_33fc20;
        case 0x33fc24u: goto label_33fc24;
        case 0x33fc28u: goto label_33fc28;
        case 0x33fc2cu: goto label_33fc2c;
        case 0x33fc30u: goto label_33fc30;
        case 0x33fc34u: goto label_33fc34;
        case 0x33fc38u: goto label_33fc38;
        case 0x33fc3cu: goto label_33fc3c;
        case 0x33fc40u: goto label_33fc40;
        case 0x33fc44u: goto label_33fc44;
        case 0x33fc48u: goto label_33fc48;
        case 0x33fc4cu: goto label_33fc4c;
        case 0x33fc50u: goto label_33fc50;
        case 0x33fc54u: goto label_33fc54;
        case 0x33fc58u: goto label_33fc58;
        case 0x33fc5cu: goto label_33fc5c;
        case 0x33fc60u: goto label_33fc60;
        case 0x33fc64u: goto label_33fc64;
        case 0x33fc68u: goto label_33fc68;
        case 0x33fc6cu: goto label_33fc6c;
        case 0x33fc70u: goto label_33fc70;
        case 0x33fc74u: goto label_33fc74;
        case 0x33fc78u: goto label_33fc78;
        case 0x33fc7cu: goto label_33fc7c;
        case 0x33fc80u: goto label_33fc80;
        case 0x33fc84u: goto label_33fc84;
        case 0x33fc88u: goto label_33fc88;
        case 0x33fc8cu: goto label_33fc8c;
        case 0x33fc90u: goto label_33fc90;
        case 0x33fc94u: goto label_33fc94;
        case 0x33fc98u: goto label_33fc98;
        case 0x33fc9cu: goto label_33fc9c;
        case 0x33fca0u: goto label_33fca0;
        case 0x33fca4u: goto label_33fca4;
        case 0x33fca8u: goto label_33fca8;
        case 0x33fcacu: goto label_33fcac;
        case 0x33fcb0u: goto label_33fcb0;
        case 0x33fcb4u: goto label_33fcb4;
        case 0x33fcb8u: goto label_33fcb8;
        case 0x33fcbcu: goto label_33fcbc;
        case 0x33fcc0u: goto label_33fcc0;
        case 0x33fcc4u: goto label_33fcc4;
        case 0x33fcc8u: goto label_33fcc8;
        case 0x33fcccu: goto label_33fccc;
        case 0x33fcd0u: goto label_33fcd0;
        case 0x33fcd4u: goto label_33fcd4;
        case 0x33fcd8u: goto label_33fcd8;
        case 0x33fcdcu: goto label_33fcdc;
        case 0x33fce0u: goto label_33fce0;
        case 0x33fce4u: goto label_33fce4;
        case 0x33fce8u: goto label_33fce8;
        case 0x33fcecu: goto label_33fcec;
        case 0x33fcf0u: goto label_33fcf0;
        case 0x33fcf4u: goto label_33fcf4;
        case 0x33fcf8u: goto label_33fcf8;
        case 0x33fcfcu: goto label_33fcfc;
        case 0x33fd00u: goto label_33fd00;
        case 0x33fd04u: goto label_33fd04;
        case 0x33fd08u: goto label_33fd08;
        case 0x33fd0cu: goto label_33fd0c;
        case 0x33fd10u: goto label_33fd10;
        case 0x33fd14u: goto label_33fd14;
        case 0x33fd18u: goto label_33fd18;
        case 0x33fd1cu: goto label_33fd1c;
        case 0x33fd20u: goto label_33fd20;
        case 0x33fd24u: goto label_33fd24;
        case 0x33fd28u: goto label_33fd28;
        case 0x33fd2cu: goto label_33fd2c;
        case 0x33fd30u: goto label_33fd30;
        case 0x33fd34u: goto label_33fd34;
        case 0x33fd38u: goto label_33fd38;
        case 0x33fd3cu: goto label_33fd3c;
        case 0x33fd40u: goto label_33fd40;
        case 0x33fd44u: goto label_33fd44;
        case 0x33fd48u: goto label_33fd48;
        case 0x33fd4cu: goto label_33fd4c;
        case 0x33fd50u: goto label_33fd50;
        case 0x33fd54u: goto label_33fd54;
        case 0x33fd58u: goto label_33fd58;
        case 0x33fd5cu: goto label_33fd5c;
        case 0x33fd60u: goto label_33fd60;
        case 0x33fd64u: goto label_33fd64;
        case 0x33fd68u: goto label_33fd68;
        case 0x33fd6cu: goto label_33fd6c;
        case 0x33fd70u: goto label_33fd70;
        case 0x33fd74u: goto label_33fd74;
        case 0x33fd78u: goto label_33fd78;
        case 0x33fd7cu: goto label_33fd7c;
        case 0x33fd80u: goto label_33fd80;
        case 0x33fd84u: goto label_33fd84;
        case 0x33fd88u: goto label_33fd88;
        case 0x33fd8cu: goto label_33fd8c;
        case 0x33fd90u: goto label_33fd90;
        case 0x33fd94u: goto label_33fd94;
        case 0x33fd98u: goto label_33fd98;
        case 0x33fd9cu: goto label_33fd9c;
        case 0x33fda0u: goto label_33fda0;
        case 0x33fda4u: goto label_33fda4;
        case 0x33fda8u: goto label_33fda8;
        case 0x33fdacu: goto label_33fdac;
        case 0x33fdb0u: goto label_33fdb0;
        case 0x33fdb4u: goto label_33fdb4;
        case 0x33fdb8u: goto label_33fdb8;
        case 0x33fdbcu: goto label_33fdbc;
        case 0x33fdc0u: goto label_33fdc0;
        case 0x33fdc4u: goto label_33fdc4;
        case 0x33fdc8u: goto label_33fdc8;
        case 0x33fdccu: goto label_33fdcc;
        case 0x33fdd0u: goto label_33fdd0;
        case 0x33fdd4u: goto label_33fdd4;
        case 0x33fdd8u: goto label_33fdd8;
        case 0x33fddcu: goto label_33fddc;
        case 0x33fde0u: goto label_33fde0;
        case 0x33fde4u: goto label_33fde4;
        case 0x33fde8u: goto label_33fde8;
        case 0x33fdecu: goto label_33fdec;
        case 0x33fdf0u: goto label_33fdf0;
        case 0x33fdf4u: goto label_33fdf4;
        case 0x33fdf8u: goto label_33fdf8;
        case 0x33fdfcu: goto label_33fdfc;
        case 0x33fe00u: goto label_33fe00;
        case 0x33fe04u: goto label_33fe04;
        case 0x33fe08u: goto label_33fe08;
        case 0x33fe0cu: goto label_33fe0c;
        case 0x33fe10u: goto label_33fe10;
        case 0x33fe14u: goto label_33fe14;
        case 0x33fe18u: goto label_33fe18;
        case 0x33fe1cu: goto label_33fe1c;
        case 0x33fe20u: goto label_33fe20;
        case 0x33fe24u: goto label_33fe24;
        case 0x33fe28u: goto label_33fe28;
        case 0x33fe2cu: goto label_33fe2c;
        case 0x33fe30u: goto label_33fe30;
        case 0x33fe34u: goto label_33fe34;
        case 0x33fe38u: goto label_33fe38;
        case 0x33fe3cu: goto label_33fe3c;
        case 0x33fe40u: goto label_33fe40;
        case 0x33fe44u: goto label_33fe44;
        case 0x33fe48u: goto label_33fe48;
        case 0x33fe4cu: goto label_33fe4c;
        case 0x33fe50u: goto label_33fe50;
        case 0x33fe54u: goto label_33fe54;
        case 0x33fe58u: goto label_33fe58;
        case 0x33fe5cu: goto label_33fe5c;
        case 0x33fe60u: goto label_33fe60;
        case 0x33fe64u: goto label_33fe64;
        case 0x33fe68u: goto label_33fe68;
        case 0x33fe6cu: goto label_33fe6c;
        case 0x33fe70u: goto label_33fe70;
        case 0x33fe74u: goto label_33fe74;
        case 0x33fe78u: goto label_33fe78;
        case 0x33fe7cu: goto label_33fe7c;
        case 0x33fe80u: goto label_33fe80;
        case 0x33fe84u: goto label_33fe84;
        case 0x33fe88u: goto label_33fe88;
        case 0x33fe8cu: goto label_33fe8c;
        case 0x33fe90u: goto label_33fe90;
        case 0x33fe94u: goto label_33fe94;
        case 0x33fe98u: goto label_33fe98;
        case 0x33fe9cu: goto label_33fe9c;
        case 0x33fea0u: goto label_33fea0;
        case 0x33fea4u: goto label_33fea4;
        case 0x33fea8u: goto label_33fea8;
        case 0x33feacu: goto label_33feac;
        case 0x33feb0u: goto label_33feb0;
        case 0x33feb4u: goto label_33feb4;
        case 0x33feb8u: goto label_33feb8;
        case 0x33febcu: goto label_33febc;
        case 0x33fec0u: goto label_33fec0;
        case 0x33fec4u: goto label_33fec4;
        case 0x33fec8u: goto label_33fec8;
        case 0x33feccu: goto label_33fecc;
        case 0x33fed0u: goto label_33fed0;
        case 0x33fed4u: goto label_33fed4;
        case 0x33fed8u: goto label_33fed8;
        case 0x33fedcu: goto label_33fedc;
        case 0x33fee0u: goto label_33fee0;
        case 0x33fee4u: goto label_33fee4;
        case 0x33fee8u: goto label_33fee8;
        case 0x33feecu: goto label_33feec;
        case 0x33fef0u: goto label_33fef0;
        case 0x33fef4u: goto label_33fef4;
        case 0x33fef8u: goto label_33fef8;
        case 0x33fefcu: goto label_33fefc;
        case 0x33ff00u: goto label_33ff00;
        case 0x33ff04u: goto label_33ff04;
        case 0x33ff08u: goto label_33ff08;
        case 0x33ff0cu: goto label_33ff0c;
        case 0x33ff10u: goto label_33ff10;
        case 0x33ff14u: goto label_33ff14;
        case 0x33ff18u: goto label_33ff18;
        case 0x33ff1cu: goto label_33ff1c;
        case 0x33ff20u: goto label_33ff20;
        case 0x33ff24u: goto label_33ff24;
        case 0x33ff28u: goto label_33ff28;
        case 0x33ff2cu: goto label_33ff2c;
        case 0x33ff30u: goto label_33ff30;
        case 0x33ff34u: goto label_33ff34;
        case 0x33ff38u: goto label_33ff38;
        case 0x33ff3cu: goto label_33ff3c;
        case 0x33ff40u: goto label_33ff40;
        case 0x33ff44u: goto label_33ff44;
        case 0x33ff48u: goto label_33ff48;
        case 0x33ff4cu: goto label_33ff4c;
        case 0x33ff50u: goto label_33ff50;
        case 0x33ff54u: goto label_33ff54;
        case 0x33ff58u: goto label_33ff58;
        case 0x33ff5cu: goto label_33ff5c;
        default: break;
    }

    ctx->pc = 0x33fbb0u;

label_33fbb0:
    // 0x33fbb0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x33fbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_33fbb4:
    // 0x33fbb4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33fbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
label_33fbb8:
    // 0x33fbb8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x33fbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_33fbbc:
    // 0x33fbbc: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x33fbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_33fbc0:
    // 0x33fbc0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x33fbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_33fbc4:
    // 0x33fbc4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x33fbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_33fbc8:
    // 0x33fbc8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x33fbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_33fbcc:
    // 0x33fbcc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x33fbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_33fbd0:
    // 0x33fbd0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x33fbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_33fbd4:
    // 0x33fbd4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x33fbd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33fbd8:
    // 0x33fbd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33fbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33fbdc:
    // 0x33fbdc: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x33fbdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_33fbe0:
    // 0x33fbe0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33fbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33fbe4:
    // 0x33fbe4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33fbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_33fbe8:
    // 0x33fbe8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x33fbe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_33fbec:
    // 0x33fbec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x33fbecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_33fbf0:
    // 0x33fbf0: 0xafa500cc  sw          $a1, 0xCC($sp)
    ctx->pc = 0x33fbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 5));
label_33fbf4:
    // 0x33fbf4: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33fbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33fbf8:
    // 0x33fbf8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x33fbf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33fbfc:
    // 0x33fbfc: 0xafa600c8  sw          $a2, 0xC8($sp)
    ctx->pc = 0x33fbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 6));
label_33fc00:
    // 0x33fc00: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x33fc00u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_33fc04:
    // 0x33fc04: 0xafa900c4  sw          $t1, 0xC4($sp)
    ctx->pc = 0x33fc04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 9));
label_33fc08:
    // 0x33fc08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33fc08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33fc0c:
    // 0x33fc0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33fc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_33fc10:
    // 0x33fc10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33fc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_33fc14:
    // 0x33fc14: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33fc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_33fc18:
    // 0x33fc18: 0x8c550278  lw          $s5, 0x278($v0)
    ctx->pc = 0x33fc18u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 632)));
label_33fc1c:
    // 0x33fc1c: 0x8c560358  lw          $s6, 0x358($v0)
    ctx->pc = 0x33fc1cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 856)));
label_33fc20:
    // 0x33fc20: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33fc20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_33fc24:
    // 0x33fc24: 0xc0b8e6c  jal         func_2E39B0
label_33fc28:
    if (ctx->pc == 0x33FC28u) {
        ctx->pc = 0x33FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC24u;
        // 0x33fc28: 0xafab00c0  sw          $t3, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC2Cu;
        goto label_33fc2c;
    }
    ctx->pc = 0x33FC24u;
    SET_GPR_U32(ctx, 31, 0x33FC2Cu);
    ctx->pc = 0x33FC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FC24u;
    // 0x33fc28: 0xafab00c0  sw          $t3, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33FC24u, 0x33FC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FC2Cu;
label_33fc2c:
    // 0x33fc2c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33fc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33fc30:
    // 0x33fc30: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x33fc30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
label_33fc34:
    // 0x33fc34: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33fc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
label_33fc38:
    // 0x33fc38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33fc38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_33fc3c:
    // 0x33fc3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_33fc40:
    // 0x33fc40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33fc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_33fc44:
    // 0x33fc44: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33fc44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_33fc48:
    // 0x33fc48: 0xc0b8e6c  jal         func_2E39B0
label_33fc4c:
    if (ctx->pc == 0x33FC4Cu) {
        ctx->pc = 0x33FC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC48u;
        // 0x33fc4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC50u;
        goto label_33fc50;
    }
    ctx->pc = 0x33FC48u;
    SET_GPR_U32(ctx, 31, 0x33FC50u);
    ctx->pc = 0x33FC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FC48u;
    // 0x33fc4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33FC48u, 0x33FC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FC50u;
label_33fc50:
    // 0x33fc50: 0x3226ffff  andi        $a2, $s1, 0xFFFF
    ctx->pc = 0x33fc50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_33fc54:
    // 0x33fc54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33fc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33fc58:
    // 0x33fc58: 0xc0737a0  jal         func_1CDE80
label_33fc5c:
    if (ctx->pc == 0x33FC5Cu) {
        ctx->pc = 0x33FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC58u;
        // 0x33fc5c: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC60u;
        goto label_33fc60;
    }
    ctx->pc = 0x33FC58u;
    SET_GPR_U32(ctx, 31, 0x33FC60u);
    ctx->pc = 0x33FC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FC58u;
    // 0x33fc5c: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x33FC58u, 0x33FC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FC60u;
label_33fc60:
    // 0x33fc60: 0x27a30128  addiu       $v1, $sp, 0x128
    ctx->pc = 0x33fc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
label_33fc64:
    // 0x33fc64: 0xc7a1012c  lwc1        $f1, 0x12C($sp)
    ctx->pc = 0x33fc64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_33fc68:
    // 0x33fc68: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x33fc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_33fc6c:
    // 0x33fc6c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x33fc6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_33fc70:
    // 0x33fc70: 0x0  nop
    ctx->pc = 0x33fc70u;
    // NOP
label_33fc74:
    // 0x33fc74: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x33fc74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_33fc78:
    // 0x33fc78: 0xe7a1013c  swc1        $f1, 0x13C($sp)
    ctx->pc = 0x33fc78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
label_33fc7c:
    // 0x33fc7c: 0x4501000d  bc1t        . + 4 + (0xD << 2)
label_33fc80:
    if (ctx->pc == 0x33FC80u) {
        ctx->pc = 0x33FC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC7Cu;
        // 0x33fc80: 0xe7a20138  swc1        $f2, 0x138($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC84u;
        goto label_33fc84;
    }
    ctx->pc = 0x33FC7Cu;
    {
        const bool branch_taken_0x33fc7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x33FC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC7Cu;
        // 0x33fc80: 0xe7a20138  swc1        $f2, 0x138($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fc7c) {
            ctx->pc = 0x33FCB4u;
            goto label_33fcb4;
        }
    }
    ctx->pc = 0x33FC84u;
label_33fc84:
    // 0x33fc84: 0x46141036  c.le.s      $f2, $f20
    ctx->pc = 0x33fc84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_33fc88:
    // 0x33fc88: 0x4501000a  bc1t        . + 4 + (0xA << 2)
label_33fc8c:
    if (ctx->pc == 0x33FC8Cu) {
        ctx->pc = 0x33FC90u;
        goto label_33fc90;
    }
    ctx->pc = 0x33FC88u;
    {
        const bool branch_taken_0x33fc88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x33fc88) {
            ctx->pc = 0x33FCB4u;
            goto label_33fcb4;
        }
    }
    ctx->pc = 0x33FC90u;
label_33fc90:
    // 0x33fc90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x33fc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33fc94:
    // 0x33fc94: 0x52630003  beql        $s3, $v1, . + 4 + (0x3 << 2)
label_33fc98:
    if (ctx->pc == 0x33FC98u) {
        ctx->pc = 0x33FC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC94u;
        // 0x33fc98: 0xc7a10120  lwc1        $f1, 0x120($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FC9Cu;
        goto label_33fc9c;
    }
    ctx->pc = 0x33FC94u;
    {
        const bool branch_taken_0x33fc94 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x33fc94) {
            ctx->pc = 0x33FC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33FC94u;
            // 0x33fc98: 0xc7a10120  lwc1        $f1, 0x120($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x33FCA4u;
            goto label_33fca4;
        }
    }
    ctx->pc = 0x33FC9Cu;
label_33fc9c:
    // 0x33fc9c: 0x10000005  b           . + 4 + (0x5 << 2)
label_33fca0:
    if (ctx->pc == 0x33FCA0u) {
        ctx->pc = 0x33FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC9Cu;
        // 0x33fca0: 0xe7b40138  swc1        $f20, 0x138($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCA4u;
        goto label_33fca4;
    }
    ctx->pc = 0x33FC9Cu;
    {
        const bool branch_taken_0x33fc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FC9Cu;
        // 0x33fca0: 0xe7b40138  swc1        $f20, 0x138($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fc9c) {
            ctx->pc = 0x33FCB4u;
            goto label_33fcb4;
        }
    }
    ctx->pc = 0x33FCA4u;
label_33fca4:
    // 0x33fca4: 0x46141001  sub.s       $f0, $f2, $f20
    ctx->pc = 0x33fca4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
label_33fca8:
    // 0x33fca8: 0xe7b40138  swc1        $f20, 0x138($sp)
    ctx->pc = 0x33fca8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
label_33fcac:
    // 0x33fcac: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x33fcacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_33fcb0:
    // 0x33fcb0: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x33fcb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
label_33fcb4:
    // 0x33fcb4: 0x16082a  slt         $at, $zero, $s6
    ctx->pc = 0x33fcb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_33fcb8:
    // 0x33fcb8: 0x1020009a  beqz        $at, . + 4 + (0x9A << 2)
label_33fcbc:
    if (ctx->pc == 0x33FCBCu) {
        ctx->pc = 0x33FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCB8u;
        // 0x33fcbc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FCC0u;
        goto label_33fcc0;
    }
    ctx->pc = 0x33FCB8u;
    {
        const bool branch_taken_0x33fcb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FCB8u;
        // 0x33fcbc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33fcb8) {
            ctx->pc = 0x33FF24u;
            goto label_33ff24;
        }
    }
    ctx->pc = 0x33FCC0u;
label_33fcc0:
    // 0x33fcc0: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x33fcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
label_33fcc4:
    // 0x33fcc4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x33fcc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33fcc8:
    // 0x33fcc8: 0x2a21818  mult        $v1, $s5, $v0
    ctx->pc = 0x33fcc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_33fccc:
    // 0x33fccc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33fcccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_33fcd0:
    // 0x33fcd0: 0x24421490  addiu       $v0, $v0, 0x1490
    ctx->pc = 0x33fcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5264));
label_33fcd4:
    // 0x33fcd4: 0x43f021  addu        $fp, $v0, $v1
    ctx->pc = 0x33fcd4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_33fcd8:
    // 0x33fcd8: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33fcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33fcdc:
    // 0x33fcdc: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33fcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
label_33fce0:
    // 0x33fce0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33fce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33fce4:
    // 0x33fce4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33fce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_33fce8:
    // 0x33fce8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33fce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_33fcec:
    // 0x33fcec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33fcecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_33fcf0:
    // 0x33fcf0: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x33fcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_33fcf4:
    // 0x33fcf4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x33fcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_33fcf8:
    // 0x33fcf8: 0x8c42032c  lw          $v0, 0x32C($v0)
    ctx->pc = 0x33fcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 812)));
label_33fcfc:
    // 0x33fcfc: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x33fcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_33fd00:
    // 0x33fd00: 0x90570007  lbu         $s7, 0x7($v0)
    ctx->pc = 0x33fd00u;
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
label_33fd04:
    // 0x33fd04: 0xc0b8e6c  jal         func_2E39B0
label_33fd08:
    if (ctx->pc == 0x33FD08u) {
        ctx->pc = 0x33FD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD04u;
        // 0x33fd08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FD0Cu;
        goto label_33fd0c;
    }
    ctx->pc = 0x33FD04u;
    SET_GPR_U32(ctx, 31, 0x33FD0Cu);
    ctx->pc = 0x33FD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FD04u;
    // 0x33fd08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33FD04u, 0x33FD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FD0Cu;
label_33fd0c:
    // 0x33fd0c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_33fd10:
    if (ctx->pc == 0x33FD10u) {
        ctx->pc = 0x33FD14u;
        goto label_33fd14;
    }
    ctx->pc = 0x33FD0Cu;
    {
        const bool branch_taken_0x33fd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33fd0c) {
            ctx->pc = 0x33FD18u;
            goto label_33fd18;
        }
    }
    ctx->pc = 0x33FD14u;
label_33fd14:
    // 0x33fd14: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x33fd14u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33fd18:
    // 0x33fd18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33fd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33fd1c:
    // 0x33fd1c: 0xc0790a0  jal         func_1E4280
label_33fd20:
    if (ctx->pc == 0x33FD20u) {
        ctx->pc = 0x33FD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD1Cu;
        // 0x33fd20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FD24u;
        goto label_33fd24;
    }
    ctx->pc = 0x33FD1Cu;
    SET_GPR_U32(ctx, 31, 0x33FD24u);
    ctx->pc = 0x33FD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FD1Cu;
    // 0x33fd20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33FD1Cu, 0x33FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FD24u;
label_33fd24:
    // 0x33fd24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x33fd24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33fd28:
    // 0x33fd28: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x33fd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_33fd2c:
    // 0x33fd2c: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x33fd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_33fd30:
    // 0x33fd30: 0x40f809  jalr        $v0
label_33fd34:
    if (ctx->pc == 0x33FD34u) {
        ctx->pc = 0x33FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD30u;
        // 0x33fd34: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FD38u;
        goto label_33fd38;
    }
    ctx->pc = 0x33FD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33FD38u);
        ctx->pc = 0x33FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD30u;
        // 0x33fd34: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33FD30u, 0x33FD38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33FD38u;
label_33fd38:
    // 0x33fd38: 0x8fa600bc  lw          $a2, 0xBC($sp)
    ctx->pc = 0x33fd38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_33fd3c:
    // 0x33fd3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33fd3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33fd40:
    // 0x33fd40: 0x8fa700cc  lw          $a3, 0xCC($sp)
    ctx->pc = 0x33fd40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_33fd44:
    // 0x33fd44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33fd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33fd48:
    // 0x33fd48: 0x8fa800c4  lw          $t0, 0xC4($sp)
    ctx->pc = 0x33fd48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_33fd4c:
    // 0x33fd4c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x33fd4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33fd50:
    // 0x33fd50: 0xc0b90d8  jal         func_2E4360
label_33fd54:
    if (ctx->pc == 0x33FD54u) {
        ctx->pc = 0x33FD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD50u;
        // 0x33fd54: 0x27aa0138  addiu       $t2, $sp, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FD58u;
        goto label_33fd58;
    }
    ctx->pc = 0x33FD50u;
    SET_GPR_U32(ctx, 31, 0x33FD58u);
    ctx->pc = 0x33FD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FD50u;
    // 0x33fd54: 0x27aa0138  addiu       $t2, $sp, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E4360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4360u, 0x33FD50u, 0x33FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FD58u;
label_33fd58:
    // 0x33fd58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33fd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33fd5c:
    // 0x33fd5c: 0xc0792e0  jal         func_1E4B80
label_33fd60:
    if (ctx->pc == 0x33FD60u) {
        ctx->pc = 0x33FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD5Cu;
        // 0x33fd60: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FD64u;
        goto label_33fd64;
    }
    ctx->pc = 0x33FD5Cu;
    SET_GPR_U32(ctx, 31, 0x33FD64u);
    ctx->pc = 0x33FD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FD5Cu;
    // 0x33fd60: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x33FD5Cu, 0x33FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FD64u;
label_33fd64:
    // 0x33fd64: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x33fd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
label_33fd68:
    // 0x33fd68: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x33fd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
label_33fd6c:
    // 0x33fd6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33fd6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_33fd70:
    // 0x33fd70: 0x0  nop
    ctx->pc = 0x33fd70u;
    // NOP
label_33fd74:
    // 0x33fd74: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x33fd74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_33fd78:
    // 0x33fd78: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
label_33fd7c:
    if (ctx->pc == 0x33FD7Cu) {
        ctx->pc = 0x33FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FD78u;
        // 0x33fd7c: 0x27a20128  addiu       $v0, $sp, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FD80u;
        goto label_33fd80;
    }
    ctx->pc = 0x33FD78u;
    {
        const bool branch_taken_0x33fd78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x33fd78) {
            ctx->pc = 0x33FD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33FD78u;
            // 0x33fd7c: 0x27a20128  addiu       $v0, $sp, 0x128 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33FDACu;
            goto label_33fdac;
        }
    }
    ctx->pc = 0x33FD80u;
label_33fd80:
    // 0x33fd80: 0x27a20128  addiu       $v0, $sp, 0x128
    ctx->pc = 0x33fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
label_33fd84:
    // 0x33fd84: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x33fd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_33fd88:
    // 0x33fd88: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x33fd88u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
label_33fd8c:
    // 0x33fd8c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x33fd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_33fd90:
    // 0x33fd90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33fd90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_33fd94:
    // 0x33fd94: 0x0  nop
    ctx->pc = 0x33fd94u;
    // NOP
label_33fd98:
    // 0x33fd98: 0x46000a83  div.s       $f10, $f1, $f0
    ctx->pc = 0x33fd98u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[10] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_33fd9c:
    // 0x33fd9c: 0x0  nop
    ctx->pc = 0x33fd9cu;
    // NOP
label_33fda0:
    // 0x33fda0: 0x0  nop
    ctx->pc = 0x33fda0u;
    // NOP
label_33fda4:
    // 0x33fda4: 0x1000000b  b           . + 4 + (0xB << 2)
label_33fda8:
    if (ctx->pc == 0x33FDA8u) {
        ctx->pc = 0x33FDACu;
        goto label_33fdac;
    }
    ctx->pc = 0x33FDA4u;
    {
        const bool branch_taken_0x33fda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33fda4) {
            ctx->pc = 0x33FDD4u;
            goto label_33fdd4;
        }
    }
    ctx->pc = 0x33FDACu;
label_33fdac:
    // 0x33fdac: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x33fdacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_33fdb0:
    // 0x33fdb0: 0xc7a100e0  lwc1        $f1, 0xE0($sp)
    ctx->pc = 0x33fdb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_33fdb4:
    // 0x33fdb4: 0x27a20110  addiu       $v0, $sp, 0x110
    ctx->pc = 0x33fdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_33fdb8:
    // 0x33fdb8: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x33fdb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_33fdbc:
    // 0x33fdbc: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x33fdbcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
label_33fdc0:
    // 0x33fdc0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x33fdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_33fdc4:
    // 0x33fdc4: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x33fdc4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
label_33fdc8:
    // 0x33fdc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33fdc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_33fdcc:
    // 0x33fdcc: 0x0  nop
    ctx->pc = 0x33fdccu;
    // NOP
label_33fdd0:
    // 0x33fdd0: 0x46000a83  div.s       $f10, $f1, $f0
    ctx->pc = 0x33fdd0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[10] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_33fdd4:
    // 0x33fdd4: 0xc7a90120  lwc1        $f9, 0x120($sp)
    ctx->pc = 0x33fdd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
label_33fdd8:
    // 0x33fdd8: 0x27a300e4  addiu       $v1, $sp, 0xE4
    ctx->pc = 0x33fdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
label_33fddc:
    // 0x33fddc: 0x27a20124  addiu       $v0, $sp, 0x124
    ctx->pc = 0x33fddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
label_33fde0:
    // 0x33fde0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33fde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33fde4:
    // 0x33fde4: 0xc7a10110  lwc1        $f1, 0x110($sp)
    ctx->pc = 0x33fde4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_33fde8:
    // 0x33fde8: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x33fde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_33fdec:
    // 0x33fdec: 0xc7a800e0  lwc1        $f8, 0xE0($sp)
    ctx->pc = 0x33fdecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
label_33fdf0:
    // 0x33fdf0: 0xc4660000  lwc1        $f6, 0x0($v1)
    ctx->pc = 0x33fdf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_33fdf4:
    // 0x33fdf4: 0xc4470000  lwc1        $f7, 0x0($v0)
    ctx->pc = 0x33fdf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
label_33fdf8:
    // 0x33fdf8: 0x460a4a40  add.s       $f9, $f9, $f10
    ctx->pc = 0x33fdf8u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[10]);
label_33fdfc:
    // 0x33fdfc: 0xc7a500f0  lwc1        $f5, 0xF0($sp)
    ctx->pc = 0x33fdfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_33fe00:
    // 0x33fe00: 0xc4640010  lwc1        $f4, 0x10($v1)
    ctx->pc = 0x33fe00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_33fe04:
    // 0x33fe04: 0xc7a30100  lwc1        $f3, 0x100($sp)
    ctx->pc = 0x33fe04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_33fe08:
    // 0x33fe08: 0xc4600030  lwc1        $f0, 0x30($v1)
    ctx->pc = 0x33fe08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_33fe0c:
    // 0x33fe0c: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x33fe0cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
label_33fe10:
    // 0x33fe10: 0x46094200  add.s       $f8, $f8, $f9
    ctx->pc = 0x33fe10u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[9]);
label_33fe14:
    // 0x33fe14: 0x46073180  add.s       $f6, $f6, $f7
    ctx->pc = 0x33fe14u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[7]);
label_33fe18:
    // 0x33fe18: 0x46092940  add.s       $f5, $f5, $f9
    ctx->pc = 0x33fe18u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[9]);
label_33fe1c:
    // 0x33fe1c: 0x46072100  add.s       $f4, $f4, $f7
    ctx->pc = 0x33fe1cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[7]);
label_33fe20:
    // 0x33fe20: 0x460918c0  add.s       $f3, $f3, $f9
    ctx->pc = 0x33fe20u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[9]);
label_33fe24:
    // 0x33fe24: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x33fe24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
label_33fe28:
    // 0x33fe28: 0xc4620020  lwc1        $f2, 0x20($v1)
    ctx->pc = 0x33fe28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_33fe2c:
    // 0x33fe2c: 0xe7a10110  swc1        $f1, 0x110($sp)
    ctx->pc = 0x33fe2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
label_33fe30:
    // 0x33fe30: 0xe7a800e0  swc1        $f8, 0xE0($sp)
    ctx->pc = 0x33fe30u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
label_33fe34:
    // 0x33fe34: 0xe4660000  swc1        $f6, 0x0($v1)
    ctx->pc = 0x33fe34u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_33fe38:
    // 0x33fe38: 0xe7a500f0  swc1        $f5, 0xF0($sp)
    ctx->pc = 0x33fe38u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
label_33fe3c:
    // 0x33fe3c: 0xe4640010  swc1        $f4, 0x10($v1)
    ctx->pc = 0x33fe3cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
label_33fe40:
    // 0x33fe40: 0x46071040  add.s       $f1, $f2, $f7
    ctx->pc = 0x33fe40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[7]);
label_33fe44:
    // 0x33fe44: 0xe7a30100  swc1        $f3, 0x100($sp)
    ctx->pc = 0x33fe44u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
label_33fe48:
    // 0x33fe48: 0xe4610020  swc1        $f1, 0x20($v1)
    ctx->pc = 0x33fe48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
label_33fe4c:
    // 0x33fe4c: 0xc0796e4  jal         func_1E5B90
label_33fe50:
    if (ctx->pc == 0x33FE50u) {
        ctx->pc = 0x33FE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FE4Cu;
        // 0x33fe50: 0xe4600030  swc1        $f0, 0x30($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FE54u;
        goto label_33fe54;
    }
    ctx->pc = 0x33FE4Cu;
    SET_GPR_U32(ctx, 31, 0x33FE54u);
    ctx->pc = 0x33FE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FE4Cu;
    // 0x33fe50: 0xe4600030  swc1        $f0, 0x30($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5B90u, 0x33FE4Cu, 0x33FE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FE54u;
label_33fe54:
    // 0x33fe54: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x33fe54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_33fe58:
    // 0x33fe58: 0xc079510  jal         func_1E5440
label_33fe5c:
    if (ctx->pc == 0x33FE5Cu) {
        ctx->pc = 0x33FE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FE58u;
        // 0x33fe5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FE60u;
        goto label_33fe60;
    }
    ctx->pc = 0x33FE58u;
    SET_GPR_U32(ctx, 31, 0x33FE60u);
    ctx->pc = 0x33FE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33FE58u;
    // 0x33fe5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5440u, 0x33FE58u, 0x33FE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33FE60u;
label_33fe60:
    // 0x33fe60: 0x8f87a1e0  lw          $a3, -0x5E20($gp)
    ctx->pc = 0x33fe60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33fe64:
    // 0x33fe64: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x33fe64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
label_33fe68:
    // 0x33fe68: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x33fe68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_33fe6c:
    // 0x33fe6c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x33fe6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_33fe70:
    // 0x33fe70: 0x2786a1e4  addiu       $a2, $gp, -0x5E1C
    ctx->pc = 0x33fe70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
label_33fe74:
    // 0x33fe74: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x33fe74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33fe78:
    // 0x33fe78: 0x142900  sll         $a1, $s4, 4
    ctx->pc = 0x33fe78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
label_33fe7c:
    // 0x33fe7c: 0x256202a  slt         $a0, $s2, $s6
    ctx->pc = 0x33fe7cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_33fe80:
    // 0x33fe80: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x33fe80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_33fe84:
    // 0x33fe84: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x33fe84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_33fe88:
    // 0x33fe88: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33fe88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33fe8c:
    // 0x33fe8c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x33fe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_33fe90:
    // 0x33fe90: 0xa0680018  sb          $t0, 0x18($v1)
    ctx->pc = 0x33fe90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 8));
label_33fe94:
    // 0x33fe94: 0x26940003  addiu       $s4, $s4, 0x3
    ctx->pc = 0x33fe94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 3));
label_33fe98:
    // 0x33fe98: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33fe98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33fe9c:
    // 0x33fe9c: 0xc6220020  lwc1        $f2, 0x20($s1)
    ctx->pc = 0x33fe9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_33fea0:
    // 0x33fea0: 0xc6210050  lwc1        $f1, 0x50($s1)
    ctx->pc = 0x33fea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_33fea4:
    // 0x33fea4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33fea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_33fea8:
    // 0x33fea8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x33fea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_33feac:
    // 0x33feac: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x33feacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33feb0:
    // 0x33feb0: 0x460208c1  sub.s       $f3, $f1, $f2
    ctx->pc = 0x33feb0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
label_33feb4:
    // 0x33feb4: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x33feb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_33feb8:
    // 0x33feb8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x33feb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_33febc:
    // 0x33febc: 0x8c63032c  lw          $v1, 0x32C($v1)
    ctx->pc = 0x33febcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 812)));
label_33fec0:
    // 0x33fec0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x33fec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_33fec4:
    // 0x33fec4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x33fec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_33fec8:
    // 0x33fec8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x33fec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_33fecc:
    // 0x33fecc: 0xc467027c  lwc1        $f7, 0x27C($v1)
    ctx->pc = 0x33feccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
label_33fed0:
    // 0x33fed0: 0xc4660280  lwc1        $f6, 0x280($v1)
    ctx->pc = 0x33fed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_33fed4:
    // 0x33fed4: 0xc4650284  lwc1        $f5, 0x284($v1)
    ctx->pc = 0x33fed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 644)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_33fed8:
    // 0x33fed8: 0xc4640288  lwc1        $f4, 0x288($v1)
    ctx->pc = 0x33fed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_33fedc:
    // 0x33fedc: 0x46071040  add.s       $f1, $f2, $f7
    ctx->pc = 0x33fedcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[7]);
label_33fee0:
    // 0x33fee0: 0x27a300d4  addiu       $v1, $sp, 0xD4
    ctx->pc = 0x33fee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
label_33fee4:
    // 0x33fee4: 0xe4a1003c  swc1        $f1, 0x3C($a1)
    ctx->pc = 0x33fee4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 60), bits); }
label_33fee8:
    // 0x33fee8: 0xe7a600d4  swc1        $f6, 0xD4($sp)
    ctx->pc = 0x33fee8u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
label_33feec:
    // 0x33feec: 0xc6220024  lwc1        $f2, 0x24($s1)
    ctx->pc = 0x33feecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_33fef0:
    // 0x33fef0: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x33fef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_33fef4:
    // 0x33fef4: 0xe7a700d0  swc1        $f7, 0xD0($sp)
    ctx->pc = 0x33fef4u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
label_33fef8:
    // 0x33fef8: 0xe7a500d8  swc1        $f5, 0xD8($sp)
    ctx->pc = 0x33fef8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
label_33fefc:
    // 0x33fefc: 0xe7a400dc  swc1        $f4, 0xDC($sp)
    ctx->pc = 0x33fefcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
label_33ff00:
    // 0x33ff00: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x33ff00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_33ff04:
    // 0x33ff04: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x33ff04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_33ff08:
    // 0x33ff08: 0xe4a00040  swc1        $f0, 0x40($a1)
    ctx->pc = 0x33ff08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 64), bits); }
label_33ff0c:
    // 0x33ff0c: 0xe4a30044  swc1        $f3, 0x44($a1)
    ctx->pc = 0x33ff0cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 68), bits); }
label_33ff10:
    // 0x33ff10: 0xc6210054  lwc1        $f1, 0x54($s1)
    ctx->pc = 0x33ff10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_33ff14:
    // 0x33ff14: 0xc6200024  lwc1        $f0, 0x24($s1)
    ctx->pc = 0x33ff14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_33ff18:
    // 0x33ff18: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x33ff18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_33ff1c:
    // 0x33ff1c: 0x1480ff6e  bnez        $a0, . + 4 + (-0x92 << 2)
label_33ff20:
    if (ctx->pc == 0x33FF20u) {
        ctx->pc = 0x33FF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FF1Cu;
        // 0x33ff20: 0xe4a00048  swc1        $f0, 0x48($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 72), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FF24u;
        goto label_33ff24;
    }
    ctx->pc = 0x33FF1Cu;
    {
        const bool branch_taken_0x33ff1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x33FF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FF1Cu;
        // 0x33ff20: 0xe4a00048  swc1        $f0, 0x48($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ff1c) {
            ctx->pc = 0x33FCD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33fcd8;
        }
    }
    ctx->pc = 0x33FF24u;
label_33ff24:
    // 0x33ff24: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x33ff24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_33ff28:
    // 0x33ff28: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x33ff28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_33ff2c:
    // 0x33ff2c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x33ff2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_33ff30:
    // 0x33ff30: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x33ff30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_33ff34:
    // 0x33ff34: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x33ff34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_33ff38:
    // 0x33ff38: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x33ff38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33ff3c:
    // 0x33ff3c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x33ff3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33ff40:
    // 0x33ff40: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x33ff40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33ff44:
    // 0x33ff44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33ff44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33ff48:
    // 0x33ff48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33ff48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33ff4c:
    // 0x33ff4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x33ff4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33ff50:
    // 0x33ff50: 0x3e00008  jr          $ra
label_33ff54:
    if (ctx->pc == 0x33FF54u) {
        ctx->pc = 0x33FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FF50u;
        // 0x33ff54: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33FF58u;
        goto label_33ff58;
    }
    ctx->pc = 0x33FF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FF50u;
        // 0x33ff54: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33FF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33FF58u;
label_33ff58:
    // 0x33ff58: 0x0  nop
    ctx->pc = 0x33ff58u;
    // NOP
label_33ff5c:
    // 0x33ff5c: 0x0  nop
    ctx->pc = 0x33ff5cu;
    // NOP
    ctx->pc = 0x33ff60u;
}
