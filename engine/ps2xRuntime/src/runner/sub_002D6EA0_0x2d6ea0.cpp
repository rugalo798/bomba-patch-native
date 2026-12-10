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

// Function: sub_002D6EA0
// Address: 0x2d6ea0 - 0x2d7ee0
void sub_002D6EA0_0x2d6ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D6EA0_0x2d6ea0");
#endif

    switch (ctx->pc) {
        case 0x2d6eacu: goto label_2d6eac;
        case 0x2d6eb8u: goto label_2d6eb8;
        case 0x2d6f64u: goto label_2d6f64;
        case 0x2d6f78u: goto label_2d6f78;
        case 0x2d6fecu: goto label_2d6fec;
        case 0x2d7010u: goto label_2d7010;
        case 0x2d7024u: goto label_2d7024;
        case 0x2d703cu: goto label_2d703c;
        case 0x2d7048u: goto label_2d7048;
        case 0x2d7090u: goto label_2d7090;
        case 0x2d709cu: goto label_2d709c;
        case 0x2d70a8u: goto label_2d70a8;
        case 0x2d70f0u: goto label_2d70f0;
        case 0x2d713cu: goto label_2d713c;
        case 0x2d716cu: goto label_2d716c;
        case 0x2d71c0u: goto label_2d71c0;
        case 0x2d7238u: goto label_2d7238;
        case 0x2d7280u: goto label_2d7280;
        case 0x2d72a0u: goto label_2d72a0;
        case 0x2d72f8u: goto label_2d72f8;
        case 0x2d7324u: goto label_2d7324;
        case 0x2d7368u: goto label_2d7368;
        case 0x2d7398u: goto label_2d7398;
        case 0x2d73a8u: goto label_2d73a8;
        case 0x2d73b0u: goto label_2d73b0;
        case 0x2d73c0u: goto label_2d73c0;
        case 0x2d73ecu: goto label_2d73ec;
        case 0x2d7408u: goto label_2d7408;
        case 0x2d745cu: goto label_2d745c;
        case 0x2d7468u: goto label_2d7468;
        case 0x2d7470u: goto label_2d7470;
        case 0x2d7478u: goto label_2d7478;
        case 0x2d7484u: goto label_2d7484;
        case 0x2d749cu: goto label_2d749c;
        case 0x2d74a8u: goto label_2d74a8;
        case 0x2d74dcu: goto label_2d74dc;
        case 0x2d74ecu: goto label_2d74ec;
        case 0x2d74f4u: goto label_2d74f4;
        case 0x2d7504u: goto label_2d7504;
        case 0x2d7550u: goto label_2d7550;
        case 0x2d7554u: goto label_2d7554;
        case 0x2d7560u: goto label_2d7560;
        case 0x2d756cu: goto label_2d756c;
        case 0x2d7574u: goto label_2d7574;
        case 0x2d75ecu: goto label_2d75ec;
        case 0x2d7634u: goto label_2d7634;
        case 0x2d7680u: goto label_2d7680;
        case 0x2d7688u: goto label_2d7688;
        case 0x2d7764u: goto label_2d7764;
        case 0x2d776cu: goto label_2d776c;
        case 0x2d7774u: goto label_2d7774;
        case 0x2d777cu: goto label_2d777c;
        case 0x2d7798u: goto label_2d7798;
        case 0x2d77a0u: goto label_2d77a0;
        case 0x2d77b4u: goto label_2d77b4;
        case 0x2d77ccu: goto label_2d77cc;
        case 0x2d77f4u: goto label_2d77f4;
        case 0x2d7808u: goto label_2d7808;
        case 0x2d7810u: goto label_2d7810;
        case 0x2d7818u: goto label_2d7818;
        case 0x2d7820u: goto label_2d7820;
        case 0x2d7834u: goto label_2d7834;
        case 0x2d784cu: goto label_2d784c;
        case 0x2d7868u: goto label_2d7868;
        case 0x2d7870u: goto label_2d7870;
        case 0x2d7878u: goto label_2d7878;
        case 0x2d7890u: goto label_2d7890;
        case 0x2d7928u: goto label_2d7928;
        case 0x2d7950u: goto label_2d7950;
        case 0x2d795cu: goto label_2d795c;
        case 0x2d7964u: goto label_2d7964;
        case 0x2d7970u: goto label_2d7970;
        case 0x2d79a4u: goto label_2d79a4;
        case 0x2d7a10u: goto label_2d7a10;
        case 0x2d7a28u: goto label_2d7a28;
        case 0x2d7a40u: goto label_2d7a40;
        case 0x2d7a70u: goto label_2d7a70;
        case 0x2d7a90u: goto label_2d7a90;
        case 0x2d7aa0u: goto label_2d7aa0;
        case 0x2d7aacu: goto label_2d7aac;
        case 0x2d7ab8u: goto label_2d7ab8;
        case 0x2d7ac4u: goto label_2d7ac4;
        case 0x2d7ad0u: goto label_2d7ad0;
        case 0x2d7af4u: goto label_2d7af4;
        case 0x2d7b08u: goto label_2d7b08;
        case 0x2d7b34u: goto label_2d7b34;
        case 0x2d7b60u: goto label_2d7b60;
        case 0x2d7b70u: goto label_2d7b70;
        case 0x2d7b7cu: goto label_2d7b7c;
        case 0x2d7b88u: goto label_2d7b88;
        case 0x2d7b94u: goto label_2d7b94;
        case 0x2d7ba0u: goto label_2d7ba0;
        case 0x2d7bd0u: goto label_2d7bd0;
        case 0x2d7bf8u: goto label_2d7bf8;
        case 0x2d7c00u: goto label_2d7c00;
        case 0x2d7c18u: goto label_2d7c18;
        case 0x2d7c20u: goto label_2d7c20;
        case 0x2d7c28u: goto label_2d7c28;
        case 0x2d7c30u: goto label_2d7c30;
        case 0x2d7c38u: goto label_2d7c38;
        case 0x2d7c54u: goto label_2d7c54;
        case 0x2d7c60u: goto label_2d7c60;
        case 0x2d7c7cu: goto label_2d7c7c;
        case 0x2d7c84u: goto label_2d7c84;
        case 0x2d7c9cu: goto label_2d7c9c;
        case 0x2d7cb4u: goto label_2d7cb4;
        case 0x2d7cc4u: goto label_2d7cc4;
        case 0x2d7cf0u: goto label_2d7cf0;
        case 0x2d7d04u: goto label_2d7d04;
        case 0x2d7d38u: goto label_2d7d38;
        case 0x2d7d4cu: goto label_2d7d4c;
        case 0x2d7d5cu: goto label_2d7d5c;
        case 0x2d7d6cu: goto label_2d7d6c;
        case 0x2d7d7cu: goto label_2d7d7c;
        case 0x2d7dacu: goto label_2d7dac;
        case 0x2d7db4u: goto label_2d7db4;
        case 0x2d7dc4u: goto label_2d7dc4;
        case 0x2d7ddcu: goto label_2d7ddc;
        case 0x2d7df8u: goto label_2d7df8;
        case 0x2d7e04u: goto label_2d7e04;
        case 0x2d7e0cu: goto label_2d7e0c;
        case 0x2d7e18u: goto label_2d7e18;
        case 0x2d7e20u: goto label_2d7e20;
        case 0x2d7e30u: goto label_2d7e30;
        case 0x2d7e3cu: goto label_2d7e3c;
        case 0x2d7e48u: goto label_2d7e48;
        case 0x2d7e54u: goto label_2d7e54;
        case 0x2d7e60u: goto label_2d7e60;
        case 0x2d7e68u: goto label_2d7e68;
        case 0x2d7e7cu: goto label_2d7e7c;
        case 0x2d7e98u: goto label_2d7e98;
        case 0x2d7ea8u: goto label_2d7ea8;
        default: break;
    }

    ctx->pc = 0x2d6ea0u;

label_2d6ea0:
    // 0x2d6ea0: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x2d6ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x2d6ea4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d6ea4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6ea8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2d6ea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d6eac:
    // 0x2d6eac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2d6eacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6eb0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2d6eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6eb4: 0x0  nop
    ctx->pc = 0x2d6eb4u;
    // NOP
label_2d6eb8:
    // 0x2d6eb8: 0x8cc21944  lw          $v0, 0x1944($a2)
    ctx->pc = 0x2d6eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6468)));
    // 0x2d6ebc: 0x5462004b  bnel        $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x2D6EBCu;
    {
        const bool branch_taken_0x2d6ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d6ebc) {
            ctx->pc = 0x2D6EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6EBCu;
            // 0x2d6ec0: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6FECu;
            goto label_2d6fec;
        }
    }
    ctx->pc = 0x2D6EC4u;
    // 0x2d6ec4: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x2d6ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d6ec8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2d6ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2d6ecc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6eccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d6ed0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2d6ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d6ed4: 0xac681910  sw          $t0, 0x1910($v1)
    ctx->pc = 0x2d6ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6416), GPR_U32(ctx, 8));
    // 0x2d6ed8: 0xac691914  sw          $t1, 0x1914($v1)
    ctx->pc = 0x2d6ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6420), GPR_U32(ctx, 9));
    // 0x2d6edc: 0x8c851940  lw          $a1, 0x1940($a0)
    ctx->pc = 0x2d6edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6ee0: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d6ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d6ee4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d6ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d6ee8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d6ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d6eec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d6eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d6ef0: 0x8c631914  lw          $v1, 0x1914($v1)
    ctx->pc = 0x2d6ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d6ef4: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x2d6ef4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d6ef8: 0x54200008  bnel        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D6EF8u;
    {
        const bool branch_taken_0x2d6ef8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d6ef8) {
            ctx->pc = 0x2D6EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6EF8u;
            // 0x2d6efc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6F1Cu;
            goto label_2d6f1c;
        }
    }
    ctx->pc = 0x2D6F00u;
    // 0x2d6f00: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x2d6f00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d6f04: 0x54200005  bnel        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D6F04u;
    {
        const bool branch_taken_0x2d6f04 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d6f04) {
            ctx->pc = 0x2D6F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6F04u;
            // 0x2d6f08: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6F1Cu;
            goto label_2d6f1c;
        }
    }
    ctx->pc = 0x2D6F0Cu;
    // 0x2d6f0c: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x2d6f0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d6f10: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D6F10u;
    {
        const bool branch_taken_0x2d6f10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6f10) {
            ctx->pc = 0x2D6F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6F10u;
            // 0x2d6f14: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6F1Cu;
            goto label_2d6f1c;
        }
    }
    ctx->pc = 0x2D6F18u;
    // 0x2d6f18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d6f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d6f1c:
    // 0x2d6f1c: 0xac8300f8  sw          $v1, 0xF8($a0)
    ctx->pc = 0x2d6f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 3));
    // 0x2d6f20: 0x8c861940  lw          $a2, 0x1940($a0)
    ctx->pc = 0x2d6f20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6f24: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2d6f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2d6f28: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2d6f28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d6f2c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2d6f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d6f30: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d6f30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d6f34: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2d6f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d6f38: 0x8ca61914  lw          $a2, 0x1914($a1)
    ctx->pc = 0x2d6f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6420)));
    // 0x2d6f3c: 0x62940  sll         $a1, $a2, 5
    ctx->pc = 0x2d6f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2d6f40: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d6f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d6f44: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d6f44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d6f48: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d6f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d6f4c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d6f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d6f50: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2d6f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d6f54: 0x8ca61948  lw          $a2, 0x1948($a1)
    ctx->pc = 0x2d6f54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6472)));
    // 0x2d6f58: 0x50c3002d  beql        $a2, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x2D6F58u;
    {
        const bool branch_taken_0x2d6f58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d6f58) {
            ctx->pc = 0x2D6F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6F58u;
            // 0x2d6f5c: 0x8c851908  lw          $a1, 0x1908($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6408)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7010u;
            goto label_2d7010;
        }
    }
    ctx->pc = 0x2D6F60u;
    // 0x2d6f60: 0x2403011d  addiu       $v1, $zero, 0x11D
    ctx->pc = 0x2d6f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
label_2d6f64:
    // 0x2d6f64: 0x10c30004  beq         $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D6F64u;
    {
        const bool branch_taken_0x2d6f64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d6f64) {
            ctx->pc = 0x2D6F78u;
            goto label_2d6f78;
        }
    }
    ctx->pc = 0x2D6F6Cu;
    // 0x2d6f6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d6f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6f70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D6F70u;
    {
        const bool branch_taken_0x2d6f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F70u;
        // 0x2d6f74: 0xac83190c  sw          $v1, 0x190C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 6412), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6f70) {
            ctx->pc = 0x2D6F7Cu;
            goto label_2d6f7c;
        }
    }
    ctx->pc = 0x2D6F78u;
label_2d6f78:
    // 0x2d6f78: 0xac80190c  sw          $zero, 0x190C($a0)
    ctx->pc = 0x2d6f78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6412), GPR_U32(ctx, 0));
label_2d6f7c:
    // 0x2d6f7c: 0x8c851940  lw          $a1, 0x1940($a0)
    ctx->pc = 0x2d6f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6f80: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d6f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d6f84: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d6f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d6f88: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d6f88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d6f8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d6f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d6f90: 0x8c631914  lw          $v1, 0x1914($v1)
    ctx->pc = 0x2d6f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d6f94: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D6F94u;
    {
        const bool branch_taken_0x2d6f94 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6F94u;
        // 0x2d6f98: 0x30650003  andi        $a1, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6f94) {
            ctx->pc = 0x2D6FA8u;
            goto label_2d6fa8;
        }
    }
    ctx->pc = 0x2D6F9Cu;
    // 0x2d6f9c: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D6F9Cu;
    {
        const bool branch_taken_0x2d6f9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6f9c) {
            ctx->pc = 0x2D6FA8u;
            goto label_2d6fa8;
        }
    }
    ctx->pc = 0x2D6FA4u;
    // 0x2d6fa4: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x2d6fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
label_2d6fa8:
    // 0x2d6fa8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2d6fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d6fac: 0xac651920  sw          $a1, 0x1920($v1)
    ctx->pc = 0x2d6facu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6432), GPR_U32(ctx, 5));
    // 0x2d6fb0: 0x8c851940  lw          $a1, 0x1940($a0)
    ctx->pc = 0x2d6fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6fb4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d6fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d6fb8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d6fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d6fbc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d6fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d6fc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d6fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d6fc4: 0x8c631914  lw          $v1, 0x1914($v1)
    ctx->pc = 0x2d6fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d6fc8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D6FC8u;
    {
        const bool branch_taken_0x2d6fc8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6FC8u;
        // 0x2d6fcc: 0x32883  sra         $a1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6fc8) {
            ctx->pc = 0x2D6FD8u;
            goto label_2d6fd8;
        }
    }
    ctx->pc = 0x2D6FD0u;
    // 0x2d6fd0: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2d6fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x2d6fd4: 0x32883  sra         $a1, $v1, 2
    ctx->pc = 0x2d6fd4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 2));
label_2d6fd8:
    // 0x2d6fd8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2d6fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d6fdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d6fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6fe0: 0xac651924  sw          $a1, 0x1924($v1)
    ctx->pc = 0x2d6fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6436), GPR_U32(ctx, 5));
    // 0x2d6fe4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2D6FE4u;
    {
        const bool branch_taken_0x2d6fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6FE4u;
        // 0x2d6fe8: 0xac820048  sw          $v0, 0x48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6fe4) {
            ctx->pc = 0x2D7024u;
            goto label_2d7024;
        }
    }
    ctx->pc = 0x2D6FECu;
label_2d6fec:
    // 0x2d6fec: 0x29020014  slti        $v0, $t0, 0x14
    ctx->pc = 0x2d6fecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d6ff0: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x2D6FF0u;
    {
        const bool branch_taken_0x2d6ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D6FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6FF0u;
        // 0x2d6ff4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6ff0) {
            ctx->pc = 0x2D6EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6eb8;
        }
    }
    ctx->pc = 0x2D6FF8u;
    // 0x2d6ff8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2d6ff8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2d6ffc: 0x29220014  slti        $v0, $t1, 0x14
    ctx->pc = 0x2d6ffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d7000: 0x1440ffaa  bnez        $v0, . + 4 + (-0x56 << 2)
    ctx->pc = 0x2D7000u;
    {
        const bool branch_taken_0x2d7000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7000u;
        // 0x2d7004: 0x24e704a4  addiu       $a3, $a3, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7000) {
            ctx->pc = 0x2D6EACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6eac;
        }
    }
    ctx->pc = 0x2D7008u;
    // 0x2d7008: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D7008u;
    {
        const bool branch_taken_0x2d7008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7008u;
        // 0x2d700c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7008) {
            ctx->pc = 0x2D7024u;
            goto label_2d7024;
        }
    }
    ctx->pc = 0x2D7010u;
label_2d7010:
    // 0x2d7010: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d7010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d7014: 0x14a3ffd8  bne         $a1, $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x2D7014u;
    {
        const bool branch_taken_0x2d7014 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d7014) {
            ctx->pc = 0x2D6F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6f78;
        }
    }
    ctx->pc = 0x2D701Cu;
    // 0x2d701c: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x2D701Cu;
    {
        const bool branch_taken_0x2d701c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D701Cu;
        // 0x2d7020: 0x2403011d  addiu       $v1, $zero, 0x11D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d701c) {
            ctx->pc = 0x2D6F64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6f64;
        }
    }
    ctx->pc = 0x2D7024u;
label_2d7024:
    // 0x2d7024: 0x3e00008  jr          $ra
    ctx->pc = 0x2D7024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D702Cu;
    // 0x2d702c: 0x0  nop
    ctx->pc = 0x2d702cu;
    // NOP
    // 0x2d7030: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x2d7030u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2d7034: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2d7034u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7038: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2d7038u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d703c:
    // 0x2d703c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d703cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7040: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x2d7040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7044: 0x0  nop
    ctx->pc = 0x2d7044u;
    // NOP
label_2d7048:
    // 0x2d7048: 0x8ce31944  lw          $v1, 0x1944($a3)
    ctx->pc = 0x2d7048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6468)));
    // 0x2d704c: 0x50a30002  beql        $a1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D704Cu;
    {
        const bool branch_taken_0x2d704c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d704c) {
            ctx->pc = 0x2D7050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D704Cu;
            // 0x2d7050: 0xace61994  sw          $a2, 0x1994($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 6548), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7058u;
            goto label_2d7058;
        }
    }
    ctx->pc = 0x2D7054u;
    // 0x2d7054: 0x0  nop
    ctx->pc = 0x2d7054u;
    // NOP
label_2d7058:
    // 0x2d7058: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2d7058u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2d705c: 0x29230014  slti        $v1, $t1, 0x14
    ctx->pc = 0x2d705cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d7060: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2d7060u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2d7064: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2D7064u;
    {
        const bool branch_taken_0x2d7064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d7064) {
            ctx->pc = 0x2D7048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7048;
        }
    }
    ctx->pc = 0x2D706Cu;
    // 0x2d706c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2d706cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2d7070: 0x29430014  slti        $v1, $t2, 0x14
    ctx->pc = 0x2d7070u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d7074: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2D7074u;
    {
        const bool branch_taken_0x2d7074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7074u;
        // 0x2d7078: 0x250804a4  addiu       $t0, $t0, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7074) {
            ctx->pc = 0x2D703Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d703c;
        }
    }
    ctx->pc = 0x2D707Cu;
    // 0x2d707c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d707cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d7080: 0xac830048  sw          $v1, 0x48($a0)
    ctx->pc = 0x2d7080u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
    // 0x2d7084: 0x0  nop
    ctx->pc = 0x2d7084u;
    // NOP
    // 0x2d7088: 0x3e00008  jr          $ra
    ctx->pc = 0x2D7088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D7090u;
label_2d7090:
    // 0x2d7090: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2d7090u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7094: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2d7094u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7098: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x2d7098u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2d709c:
    // 0x2d709c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d709cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d70a0: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x2d70a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d70a4: 0x0  nop
    ctx->pc = 0x2d70a4u;
    // NOP
label_2d70a8:
    // 0x2d70a8: 0x8ce31944  lw          $v1, 0x1944($a3)
    ctx->pc = 0x2d70a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6468)));
    // 0x2d70ac: 0x54660002  bnel        $v1, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D70ACu;
    {
        const bool branch_taken_0x2d70ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x2d70ac) {
            ctx->pc = 0x2D70B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D70ACu;
            // 0x2d70b0: 0xace51994  sw          $a1, 0x1994($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 6548), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D70B8u;
            goto label_2d70b8;
        }
    }
    ctx->pc = 0x2D70B4u;
    // 0x2d70b4: 0x0  nop
    ctx->pc = 0x2d70b4u;
    // NOP
label_2d70b8:
    // 0x2d70b8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2d70b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2d70bc: 0x29230014  slti        $v1, $t1, 0x14
    ctx->pc = 0x2d70bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d70c0: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2d70c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2d70c4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2D70C4u;
    {
        const bool branch_taken_0x2d70c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d70c4) {
            ctx->pc = 0x2D70A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d70a8;
        }
    }
    ctx->pc = 0x2D70CCu;
    // 0x2d70cc: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2d70ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2d70d0: 0x29430014  slti        $v1, $t2, 0x14
    ctx->pc = 0x2d70d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d70d4: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2D70D4u;
    {
        const bool branch_taken_0x2d70d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D70D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D70D4u;
        // 0x2d70d8: 0x250804a4  addiu       $t0, $t0, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d70d4) {
            ctx->pc = 0x2D709Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d709c;
        }
    }
    ctx->pc = 0x2D70DCu;
    // 0x2d70dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d70dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d70e0: 0xac830048  sw          $v1, 0x48($a0)
    ctx->pc = 0x2d70e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
    // 0x2d70e4: 0x0  nop
    ctx->pc = 0x2d70e4u;
    // NOP
    // 0x2d70e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D70E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D70E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D70F0u;
label_2d70f0:
    // 0x2d70f0: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x2d70f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x2d70f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2d70f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2d70f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2d70f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2d70fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2d70fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2d7100: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2d7100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2d7104: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2d7104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2d7108: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d7108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d710c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d710cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d7110: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d7110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d7114: 0xafa700a0  sw          $a3, 0xA0($sp)
    ctx->pc = 0x2d7114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 7));
    // 0x2d7118: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d7118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d711c: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2d711cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2d7120: 0xafa500a8  sw          $a1, 0xA8($sp)
    ctx->pc = 0x2d7120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 5));
    // 0x2d7124: 0x24e75b30  addiu       $a3, $a3, 0x5B30
    ctx->pc = 0x2d7124u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23344));
    // 0x2d7128: 0xafa600a4  sw          $a2, 0xA4($sp)
    ctx->pc = 0x2d7128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 6));
    // 0x2d712c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2d712cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2d7130: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d7130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d7134: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x2d7134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x2d7138: 0xafa400ac  sw          $a0, 0xAC($sp)
    ctx->pc = 0x2d7138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 4));
label_2d713c:
    // 0x2d713c: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2d713cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d7140: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2d7140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2d7144: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x2d7144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2d7148: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x2d7148u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x2d714c: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x2d714cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x2d7150: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2d7150u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x2d7154: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D7154u;
    {
        const bool branch_taken_0x2d7154 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2D7158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7154u;
        // 0x2d7158: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7154) {
            ctx->pc = 0x2D713Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d713c;
        }
    }
    ctx->pc = 0x2D715Cu;
    // 0x2d715c: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2d715cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2d7160: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x2d7160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x2d7164: 0x24e75bd0  addiu       $a3, $a3, 0x5BD0
    ctx->pc = 0x2d7164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23504));
    // 0x2d7168: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2d7168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2d716c:
    // 0x2d716c: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2d716cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d7170: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2d7170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2d7174: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x2d7174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2d7178: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x2d7178u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x2d717c: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x2d717cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x2d7180: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2d7180u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x2d7184: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D7184u;
    {
        const bool branch_taken_0x2d7184 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2D7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7184u;
        // 0x2d7188: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7184) {
            ctx->pc = 0x2D716Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d716c;
        }
    }
    ctx->pc = 0x2D718Cu;
    // 0x2d718c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d718cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d7190: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2d7190u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2d7194: 0xc4625c10  lwc1        $f2, 0x5C10($v1)
    ctx->pc = 0x2d7194u;
    { uint32_t bits = FAST_READ32(0x395C10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d7198: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2d7198u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2d719c: 0xc4815c14  lwc1        $f1, 0x5C14($a0)
    ctx->pc = 0x2d719cu;
    { uint32_t bits = FAST_READ32(0x395C14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d71a0: 0x24e75c20  addiu       $a3, $a3, 0x5C20
    ctx->pc = 0x2d71a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23584));
    // 0x2d71a4: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x2d71a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2d71a8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2d71a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2d71ac: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d71acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d71b0: 0xc4605c18  lwc1        $f0, 0x5C18($v1)
    ctx->pc = 0x2d71b0u;
    { uint32_t bits = FAST_READ32(0x395C18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d71b4: 0xe7a20250  swc1        $f2, 0x250($sp)
    ctx->pc = 0x2d71b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 592), bits); }
    // 0x2d71b8: 0xe7a10254  swc1        $f1, 0x254($sp)
    ctx->pc = 0x2d71b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 596), bits); }
    // 0x2d71bc: 0xe7a00258  swc1        $f0, 0x258($sp)
    ctx->pc = 0x2d71bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 600), bits); }
label_2d71c0:
    // 0x2d71c0: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2d71c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d71c4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2d71c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2d71c8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x2d71c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2d71cc: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x2d71ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x2d71d0: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x2d71d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x2d71d4: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2d71d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x2d71d8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D71D8u;
    {
        const bool branch_taken_0x2d71d8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2D71DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D71D8u;
        // 0x2d71dc: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d71d8) {
            ctx->pc = 0x2D71C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d71c0;
        }
    }
    ctx->pc = 0x2D71E0u;
    // 0x2d71e0: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2d71e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2d71e4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d71e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d71e8: 0xc4855c70  lwc1        $f5, 0x5C70($a0)
    ctx->pc = 0x2d71e8u;
    { uint32_t bits = FAST_READ32(0x395C70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2d71ec: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2d71ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2d71f0: 0xc4645c74  lwc1        $f4, 0x5C74($v1)
    ctx->pc = 0x2d71f0u;
    { uint32_t bits = FAST_READ32(0x395C74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2d71f4: 0x24e75c90  addiu       $a3, $a3, 0x5C90
    ctx->pc = 0x2d71f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23696));
    // 0x2d71f8: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x2d71f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2d71fc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2d71fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2d7200: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2d7200u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2d7204: 0xc4835c78  lwc1        $f3, 0x5C78($a0)
    ctx->pc = 0x2d7204u;
    { uint32_t bits = FAST_READ32(0x395C78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2d7208: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d7208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d720c: 0xc4625c7c  lwc1        $f2, 0x5C7C($v1)
    ctx->pc = 0x2d720cu;
    { uint32_t bits = FAST_READ32(0x395C7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d7210: 0xe7a50100  swc1        $f5, 0x100($sp)
    ctx->pc = 0x2d7210u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x2d7214: 0xe7a40104  swc1        $f4, 0x104($sp)
    ctx->pc = 0x2d7214u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x2d7218: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2d7218u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2d721c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d721cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d7220: 0xc4815c80  lwc1        $f1, 0x5C80($a0)
    ctx->pc = 0x2d7220u;
    { uint32_t bits = FAST_READ32(0x395C80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d7224: 0xc4605c84  lwc1        $f0, 0x5C84($v1)
    ctx->pc = 0x2d7224u;
    { uint32_t bits = FAST_READ32(0x395C84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d7228: 0xe7a30108  swc1        $f3, 0x108($sp)
    ctx->pc = 0x2d7228u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x2d722c: 0xe7a2010c  swc1        $f2, 0x10C($sp)
    ctx->pc = 0x2d722cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 268), bits); }
    // 0x2d7230: 0xe7a10110  swc1        $f1, 0x110($sp)
    ctx->pc = 0x2d7230u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x2d7234: 0xe7a00114  swc1        $f0, 0x114($sp)
    ctx->pc = 0x2d7234u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
label_2d7238:
    // 0x2d7238: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2d7238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d723c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2d723cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2d7240: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x2d7240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2d7244: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x2d7244u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x2d7248: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x2d7248u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x2d724c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2d724cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x2d7250: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D7250u;
    {
        const bool branch_taken_0x2d7250 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2D7254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7250u;
        // 0x2d7254: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7250) {
            ctx->pc = 0x2D7238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7238;
        }
    }
    ctx->pc = 0x2D7258u;
    // 0x2d7258: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x2d7258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2d725c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d725cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d7260: 0x14640057  bne         $v1, $a0, . + 4 + (0x57 << 2)
    ctx->pc = 0x2D7260u;
    {
        const bool branch_taken_0x2d7260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2d7260) {
            ctx->pc = 0x2D73C0u;
            goto label_2d73c0;
        }
    }
    ctx->pc = 0x2D7268u;
    // 0x2d7268: 0x8fb400ac  lw          $s4, 0xAC($sp)
    ctx->pc = 0x2d7268u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2d726c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2d726cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7270: 0x27b601b0  addiu       $s6, $sp, 0x1B0
    ctx->pc = 0x2d7270u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x2d7274: 0x27b30170  addiu       $s3, $sp, 0x170
    ctx->pc = 0x2d7274u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x2d7278: 0x27b20120  addiu       $s2, $sp, 0x120
    ctx->pc = 0x2d7278u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2d727c: 0x27be00b0  addiu       $fp, $sp, 0xB0
    ctx->pc = 0x2d727cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_2d7280:
    // 0x2d7280: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x2d7280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2d7284: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d7284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d7288: 0x10a20039  beq         $a1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2D7288u;
    {
        const bool branch_taken_0x2d7288 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d7288) {
            ctx->pc = 0x2D7370u;
            goto label_2d7370;
        }
    }
    ctx->pc = 0x2D7290u;
    // 0x2d7290: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x2d7290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x2d7294: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2d7294u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7298: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d7298u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d729c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2d729cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d72a0:
    // 0x2d72a0: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x2d72a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2d72a4: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x2d72a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2d72a8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D72A8u;
    {
        const bool branch_taken_0x2d72a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d72a8) {
            ctx->pc = 0x2D72C8u;
            goto label_2d72c8;
        }
    }
    ctx->pc = 0x2D72B0u;
    // 0x2d72b0: 0x80082a  slt         $at, $a0, $zero
    ctx->pc = 0x2d72b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2d72b4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D72B4u;
    {
        const bool branch_taken_0x2d72b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d72b4) {
            ctx->pc = 0x2D72C0u;
            goto label_2d72c0;
        }
    }
    ctx->pc = 0x2D72BCu;
    // 0x2d72bc: 0xacc41944  sw          $a0, 0x1944($a2)
    ctx->pc = 0x2d72bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 6468), GPR_U32(ctx, 4));
label_2d72c0:
    // 0x2d72c0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2d72c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2d72c4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2d72c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_2d72c8:
    // 0x2d72c8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d72c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d72cc: 0x28e20014  slti        $v0, $a3, 0x14
    ctx->pc = 0x2d72ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d72d0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2D72D0u;
    {
        const bool branch_taken_0x2d72d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d72d0) {
            ctx->pc = 0x2D72A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d72a0;
        }
    }
    ctx->pc = 0x2D72D8u;
    // 0x2d72d8: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x2d72d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x2d72dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d72dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d72e0: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2D72E0u;
    {
        const bool branch_taken_0x2d72e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d72e0) {
            ctx->pc = 0x2D7358u;
            goto label_2d7358;
        }
    }
    ctx->pc = 0x2D72E8u;
    // 0x2d72e8: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x2d72e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x2d72ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d72ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d72f0: 0x2828821  addu        $s1, $s4, $v0
    ctx->pc = 0x2d72f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2d72f4: 0x0  nop
    ctx->pc = 0x2d72f4u;
    // NOP
label_2d72f8:
    // 0x2d72f8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2d72f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2d72fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d72fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d7300: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2D7300u;
    {
        const bool branch_taken_0x2d7300 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d7300) {
            ctx->pc = 0x2D7348u;
            goto label_2d7348;
        }
    }
    ctx->pc = 0x2D7308u;
    // 0x2d7308: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2d7308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x2d730c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2d730cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d7310: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2d7310u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2d7314: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2D7314u;
    {
        const bool branch_taken_0x2d7314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d7314) {
            ctx->pc = 0x2D7348u;
            goto label_2d7348;
        }
    }
    ctx->pc = 0x2D731Cu;
    // 0x2d731c: 0xc08f0d8  jal         func_23C360
    ctx->pc = 0x2D731Cu;
    SET_GPR_U32(ctx, 31, 0x2D7324u);
    ctx->pc = 0x2D7320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D731Cu;
    // 0x2d7320: 0x3064ffff  andi        $a0, $v1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C360u, 0x2D731Cu, 0x2D7324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7324u;
label_2d7324:
    // 0x2d7324: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d7324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d7328: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D7328u;
    {
        const bool branch_taken_0x2d7328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d7328) {
            ctx->pc = 0x2D7348u;
            goto label_2d7348;
        }
    }
    ctx->pc = 0x2D7330u;
    // 0x2d7330: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2d7330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2d7334: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2d7334u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2d7338: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2d7338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d733c: 0xae221944  sw          $v0, 0x1944($s1)
    ctx->pc = 0x2d733cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6468), GPR_U32(ctx, 2));
    // 0x2d7340: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2d7340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2d7344: 0x0  nop
    ctx->pc = 0x2d7344u;
    // NOP
label_2d7348:
    // 0x2d7348: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d7348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2d734c: 0x2a020014  slti        $v0, $s0, 0x14
    ctx->pc = 0x2d734cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d7350: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2D7350u;
    {
        const bool branch_taken_0x2d7350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d7350) {
            ctx->pc = 0x2D72F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d72f8;
        }
    }
    ctx->pc = 0x2D7358u;
label_2d7358:
    // 0x2d7358: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2d7358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d735c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d735cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d7360: 0x14820043  bne         $a0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2D7360u;
    {
        const bool branch_taken_0x2d7360 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d7360) {
            ctx->pc = 0x2D7470u;
            goto label_2d7470;
        }
    }
    ctx->pc = 0x2D7368u;
label_2d7368:
    // 0x2d7368: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x2d7368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2d736c: 0xae821de4  sw          $v0, 0x1DE4($s4)
    ctx->pc = 0x2d736cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7652), GPR_U32(ctx, 2));
label_2d7370:
    // 0x2d7370: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x2d7370u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x2d7374: 0x2ae10008  slti        $at, $s7, 0x8
    ctx->pc = 0x2d7374u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d7378: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x2d7378u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x2d737c: 0x269404a4  addiu       $s4, $s4, 0x4A4
    ctx->pc = 0x2d737cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1188));
    // 0x2d7380: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x2d7380u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x2d7384: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2d7384u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2d7388: 0x1420ffbd  bnez        $at, . + 4 + (-0x43 << 2)
    ctx->pc = 0x2D7388u;
    {
        const bool branch_taken_0x2d7388 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7388u;
        // 0x2d738c: 0x27de0004  addiu       $fp, $fp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7388) {
            ctx->pc = 0x2D7280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7280;
        }
    }
    ctx->pc = 0x2D7390u;
    // 0x2d7390: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D7390u;
    SET_GPR_U32(ctx, 31, 0x2D7398u);
    ctx->pc = 0x2D7394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7390u;
    // 0x2d7394: 0x8fa40250  lw          $a0, 0x250($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D7390u, 0x2D7398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7398u;
label_2d7398:
    // 0x2d7398: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d7398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d739c: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x2d739cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2d73a0: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2D73A0u;
    SET_GPR_U32(ctx, 31, 0x2D73A8u);
    ctx->pc = 0x2D73A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D73A0u;
    // 0x2d73a4: 0x244400fc  addiu       $a0, $v0, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2D73A0u, 0x2D73A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D73A8u;
label_2d73a8:
    // 0x2d73a8: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D73A8u;
    SET_GPR_U32(ctx, 31, 0x2D73B0u);
    ctx->pc = 0x2D73ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D73A8u;
    // 0x2d73ac: 0x8fa40250  lw          $a0, 0x250($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D73A8u, 0x2D73B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D73B0u;
label_2d73b0:
    // 0x2d73b0: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x2d73b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2d73b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d73b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d73b8: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2D73B8u;
    SET_GPR_U32(ctx, 31, 0x2D73C0u);
    ctx->pc = 0x2D73BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D73B8u;
    // 0x2d73bc: 0x24640cfc  addiu       $a0, $v1, 0xCFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2D73B8u, 0x2D73C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D73C0u;
label_2d73c0:
    // 0x2d73c0: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x2d73c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2d73c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d73c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d73c8: 0x1464004e  bne         $v1, $a0, . + 4 + (0x4E << 2)
    ctx->pc = 0x2D73C8u;
    {
        const bool branch_taken_0x2d73c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2d73c8) {
            ctx->pc = 0x2D7504u;
            goto label_2d7504;
        }
    }
    ctx->pc = 0x2D73D0u;
    // 0x2d73d0: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x2d73d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2d73d4: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x2d73d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2d73d8: 0x27b501f0  addiu       $s5, $sp, 0x1F0
    ctx->pc = 0x2d73d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x2d73dc: 0x27b30140  addiu       $s3, $sp, 0x140
    ctx->pc = 0x2d73dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x2d73e0: 0x27b20120  addiu       $s2, $sp, 0x120
    ctx->pc = 0x2d73e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2d73e4: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x2d73e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2d73e8: 0x24542520  addiu       $s4, $v0, 0x2520
    ctx->pc = 0x2d73e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 9504));
label_2d73ec:
    // 0x2d73ec: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x2d73ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x2d73f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d73f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d73f4: 0x10a2002e  beq         $a1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2D73F4u;
    {
        const bool branch_taken_0x2d73f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d73f4) {
            ctx->pc = 0x2D74B0u;
            goto label_2d74b0;
        }
    }
    ctx->pc = 0x2D73FCu;
    // 0x2d73fc: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x2d73fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x2d7400: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d7400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7404: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2d7404u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d7408:
    // 0x2d7408: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x2d7408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d740c: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x2d740cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2d7410: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D7410u;
    {
        const bool branch_taken_0x2d7410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d7410) {
            ctx->pc = 0x2D7428u;
            goto label_2d7428;
        }
    }
    ctx->pc = 0x2D7418u;
    // 0x2d7418: 0x80082a  slt         $at, $a0, $zero
    ctx->pc = 0x2d7418u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2d741c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D741Cu;
    {
        const bool branch_taken_0x2d741c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d741c) {
            ctx->pc = 0x2D7428u;
            goto label_2d7428;
        }
    }
    ctx->pc = 0x2D7424u;
    // 0x2d7424: 0xace41944  sw          $a0, 0x1944($a3)
    ctx->pc = 0x2d7424u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 6468), GPR_U32(ctx, 4));
label_2d7428:
    // 0x2d7428: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2d7428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2d742c: 0x28c20014  slti        $v0, $a2, 0x14
    ctx->pc = 0x2d742cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d7430: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2D7430u;
    {
        const bool branch_taken_0x2d7430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7430u;
        // 0x2d7434: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7430) {
            ctx->pc = 0x2D7408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7408;
        }
    }
    ctx->pc = 0x2D7438u;
    // 0x2d7438: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2d7438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2d743c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d743cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d7440: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2D7440u;
    {
        const bool branch_taken_0x2d7440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d7440) {
            ctx->pc = 0x2D74A8u;
            goto label_2d74a8;
        }
    }
    ctx->pc = 0x2D7448u;
    // 0x2d7448: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x2d7448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2d744c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2D744Cu;
    {
        const bool branch_taken_0x2d744c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d744c) {
            ctx->pc = 0x2D7490u;
            goto label_2d7490;
        }
    }
    ctx->pc = 0x2D7454u;
    // 0x2d7454: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D7454u;
    SET_GPR_U32(ctx, 31, 0x2D745Cu);
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D7454u, 0x2D745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D745Cu;
label_2d745c:
    // 0x2d745c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d745cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7460: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2D7460u;
    SET_GPR_U32(ctx, 31, 0x2D7468u);
    ctx->pc = 0x2D7464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7460u;
    // 0x2d7464: 0x268419e4  addiu       $a0, $s4, 0x19E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2D7460u, 0x2D7468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7468u;
label_2d7468:
    // 0x2d7468: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2D7468u;
    {
        const bool branch_taken_0x2d7468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d7468) {
            ctx->pc = 0x2D74A8u;
            goto label_2d74a8;
        }
    }
    ctx->pc = 0x2D7470u;
label_2d7470:
    // 0x2d7470: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D7470u;
    SET_GPR_U32(ctx, 31, 0x2D7478u);
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D7470u, 0x2D7478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7478u;
label_2d7478:
    // 0x2d7478: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d7478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d747c: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2D747Cu;
    SET_GPR_U32(ctx, 31, 0x2D7484u);
    ctx->pc = 0x2D7480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D747Cu;
    // 0x2d7480: 0x268419e4  addiu       $a0, $s4, 0x19E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2D747Cu, 0x2D7484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7484u;
label_2d7484:
    // 0x2d7484: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x2D7484u;
    {
        const bool branch_taken_0x2d7484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d7484) {
            ctx->pc = 0x2D7368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7368;
        }
    }
    ctx->pc = 0x2D748Cu;
    // 0x2d748c: 0x0  nop
    ctx->pc = 0x2d748cu;
    // NOP
label_2d7490:
    // 0x2d7490: 0x8e44ffe0  lw          $a0, -0x20($s2)
    ctx->pc = 0x2d7490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967264)));
    // 0x2d7494: 0xc086304  jal         func_218C10
    ctx->pc = 0x2D7494u;
    SET_GPR_U32(ctx, 31, 0x2D749Cu);
    ctx->pc = 0x2D7498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7494u;
    // 0x2d7498: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218C10u, 0x2D7494u, 0x2D749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D749Cu;
label_2d749c:
    // 0x2d749c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d749cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d74a0: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2D74A0u;
    SET_GPR_U32(ctx, 31, 0x2D74A8u);
    ctx->pc = 0x2D74A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D74A0u;
    // 0x2d74a4: 0x268419e4  addiu       $a0, $s4, 0x19E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2D74A0u, 0x2D74A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D74A8u;
label_2d74a8:
    // 0x2d74a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2d74a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2d74ac: 0xae821de4  sw          $v0, 0x1DE4($s4)
    ctx->pc = 0x2d74acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7652), GPR_U32(ctx, 2));
label_2d74b0:
    // 0x2d74b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d74b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2d74b4: 0x2a010010  slti        $at, $s0, 0x10
    ctx->pc = 0x2d74b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d74b8: 0x26b50008  addiu       $s5, $s5, 0x8
    ctx->pc = 0x2d74b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x2d74bc: 0x269404a4  addiu       $s4, $s4, 0x4A4
    ctx->pc = 0x2d74bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1188));
    // 0x2d74c0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x2d74c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x2d74c4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2d74c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2d74c8: 0x1420ffc8  bnez        $at, . + 4 + (-0x38 << 2)
    ctx->pc = 0x2D74C8u;
    {
        const bool branch_taken_0x2d74c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D74CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D74C8u;
        // 0x2d74cc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d74c8) {
            ctx->pc = 0x2D73ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d73ec;
        }
    }
    ctx->pc = 0x2D74D0u;
    // 0x2d74d0: 0x8fb00254  lw          $s0, 0x254($sp)
    ctx->pc = 0x2d74d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
    // 0x2d74d4: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D74D4u;
    SET_GPR_U32(ctx, 31, 0x2D74DCu);
    ctx->pc = 0x2D74D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D74D4u;
    // 0x2d74d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D74D4u, 0x2D74DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D74DCu;
label_2d74dc:
    // 0x2d74dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d74dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d74e0: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x2d74e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2d74e4: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2D74E4u;
    SET_GPR_U32(ctx, 31, 0x2D74ECu);
    ctx->pc = 0x2D74E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D74E4u;
    // 0x2d74e8: 0x244404fc  addiu       $a0, $v0, 0x4FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2D74E4u, 0x2D74ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D74ECu;
label_2d74ec:
    // 0x2d74ec: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D74ECu;
    SET_GPR_U32(ctx, 31, 0x2D74F4u);
    ctx->pc = 0x2D74F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D74ECu;
    // 0x2d74f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D74ECu, 0x2D74F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D74F4u;
label_2d74f4:
    // 0x2d74f4: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x2d74f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2d74f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d74f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d74fc: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2D74FCu;
    SET_GPR_U32(ctx, 31, 0x2D7504u);
    ctx->pc = 0x2D7500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D74FCu;
    // 0x2d7500: 0x246410fc  addiu       $a0, $v1, 0x10FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2D74FCu, 0x2D7504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7504u;
label_2d7504:
    // 0x2d7504: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x2d7504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2d7508: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D7508u;
    {
        const bool branch_taken_0x2d7508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d7508) {
            ctx->pc = 0x2D751Cu;
            goto label_2d751c;
        }
    }
    ctx->pc = 0x2D7510u;
    // 0x2d7510: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x2d7510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2d7514: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2D7514u;
    {
        const bool branch_taken_0x2d7514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d7514) {
            ctx->pc = 0x2D7550u;
            goto label_2d7550;
        }
    }
    ctx->pc = 0x2D751Cu;
label_2d751c:
    // 0x2d751c: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x2d751cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2d7520: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d7520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d7524: 0xac64190c  sw          $a0, 0x190C($v1)
    ctx->pc = 0x2d7524u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6412), GPR_U32(ctx, 4));
    // 0x2d7528: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x2d7528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2d752c: 0x5064000c  beql        $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2D752Cu;
    {
        const bool branch_taken_0x2d752c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2d752c) {
            ctx->pc = 0x2D7530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D752Cu;
            // 0x2d7530: 0x97a601b0  lhu         $a2, 0x1B0($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7560u;
            goto label_2d7560;
        }
    }
    ctx->pc = 0x2D7534u;
    // 0x2d7534: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x2d7534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2d7538: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D7538u;
    {
        const bool branch_taken_0x2d7538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2d7538) {
            ctx->pc = 0x2D7550u;
            goto label_2d7550;
        }
    }
    ctx->pc = 0x2D7540u;
    // 0x2d7540: 0x97a601f0  lhu         $a2, 0x1F0($sp)
    ctx->pc = 0x2d7540u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2d7544: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x2d7544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2d7548: 0xc0b5ba8  jal         func_2D6EA0
    ctx->pc = 0x2D7548u;
    SET_GPR_U32(ctx, 31, 0x2D7550u);
    ctx->pc = 0x2D754Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7548u;
    // 0x2d754c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6EA0u;
    goto label_2d6ea0;
    ctx->pc = 0x2D7550u;
label_2d7550:
    // 0x2d7550: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x2d7550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_2d7554:
    // 0x2d7554: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d7554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d7558: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D7558u;
    {
        const bool branch_taken_0x2d7558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7558u;
        // 0x2d755c: 0xac640048  sw          $a0, 0x48($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7558) {
            ctx->pc = 0x2D7574u;
            goto label_2d7574;
        }
    }
    ctx->pc = 0x2D7560u;
label_2d7560:
    // 0x2d7560: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x2d7560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2d7564: 0xc0b5ba8  jal         func_2D6EA0
    ctx->pc = 0x2D7564u;
    SET_GPR_U32(ctx, 31, 0x2D756Cu);
    ctx->pc = 0x2D7568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7564u;
    // 0x2d7568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6EA0u;
    goto label_2d6ea0;
    ctx->pc = 0x2D756Cu;
label_2d756c:
    // 0x2d756c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D756Cu;
    {
        const bool branch_taken_0x2d756c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D756Cu;
        // 0x2d7570: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d756c) {
            ctx->pc = 0x2D7554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7554;
        }
    }
    ctx->pc = 0x2D7574u;
label_2d7574:
    // 0x2d7574: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2d7574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2d7578: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2d7578u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2d757c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2d757cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d7580: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2d7580u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d7584: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2d7584u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d7588: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d7588u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d758c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d758cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d7590: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d7590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d7594: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d7594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d7598: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d7598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d759c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D759Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D75A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D759Cu;
        // 0x2d75a0: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D759Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D75A4u;
    // 0x2d75a4: 0x0  nop
    ctx->pc = 0x2d75a4u;
    // NOP
    // 0x2d75a8: 0x0  nop
    ctx->pc = 0x2d75a8u;
    // NOP
    // 0x2d75ac: 0x0  nop
    ctx->pc = 0x2d75acu;
    // NOP
    // 0x2d75b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d75b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2d75b4: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x2d75b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x2d75b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d75b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d75bc: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x2d75bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2d75c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d75c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d75c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2d75c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d75c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d75c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d75cc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d75ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d75d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d75d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d75d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2d75d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d75d8: 0x28080  sll         $s0, $v0, 2
    ctx->pc = 0x2d75d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d75dc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2d75dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d75e0: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x2d75e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x2d75e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d75e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d75e8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2d75e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d75ec:
    // 0x2d75ec: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2d75ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2d75f0: 0x24e70005  addiu       $a3, $a3, 0x5
    ctx->pc = 0x2d75f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x2d75f4: 0x28e20014  slti        $v0, $a3, 0x14
    ctx->pc = 0x2d75f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d75f8: 0xaca31944  sw          $v1, 0x1944($a1)
    ctx->pc = 0x2d75f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6468), GPR_U32(ctx, 3));
    // 0x2d75fc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2d75fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2d7600: 0xaca31948  sw          $v1, 0x1948($a1)
    ctx->pc = 0x2d7600u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6472), GPR_U32(ctx, 3));
    // 0x2d7604: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x2d7604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2d7608: 0xaca3194c  sw          $v1, 0x194C($a1)
    ctx->pc = 0x2d7608u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6476), GPR_U32(ctx, 3));
    // 0x2d760c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x2d760cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2d7610: 0xaca31950  sw          $v1, 0x1950($a1)
    ctx->pc = 0x2d7610u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6480), GPR_U32(ctx, 3));
    // 0x2d7614: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x2d7614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x2d7618: 0xaca31954  sw          $v1, 0x1954($a1)
    ctx->pc = 0x2d7618u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6484), GPR_U32(ctx, 3));
    // 0x2d761c: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x2d761cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x2d7620: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2D7620u;
    {
        const bool branch_taken_0x2d7620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7620u;
        // 0x2d7624: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7620) {
            ctx->pc = 0x2D75ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d75ec;
        }
    }
    ctx->pc = 0x2D7628u;
    // 0x2d7628: 0x248419e4  addiu       $a0, $a0, 0x19E4
    ctx->pc = 0x2d7628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6628));
    // 0x2d762c: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2D762Cu;
    SET_GPR_U32(ctx, 31, 0x2D7634u);
    ctx->pc = 0x2D7630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D762Cu;
    // 0x2d7630: 0x262500a0  addiu       $a1, $s1, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2D762Cu, 0x2D7634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7634u;
label_2d7634:
    // 0x2d7634: 0x8e2404a0  lw          $a0, 0x4A0($s1)
    ctx->pc = 0x2d7634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1184)));
    // 0x2d7638: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x2d7638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2d763c: 0xac641de4  sw          $a0, 0x1DE4($v1)
    ctx->pc = 0x2d763cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7652), GPR_U32(ctx, 4));
    // 0x2d7640: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d7640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d7644: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d7644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d7648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d7648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d764c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d764cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d7650: 0x3e00008  jr          $ra
    ctx->pc = 0x2D7650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D7654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7650u;
        // 0x2d7654: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D7658u;
    // 0x2d7658: 0x0  nop
    ctx->pc = 0x2d7658u;
    // NOP
    // 0x2d765c: 0x0  nop
    ctx->pc = 0x2d765cu;
    // NOP
    // 0x2d7660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d7660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2d7664: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d7664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d7668: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d7668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d766c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d766cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d7670: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d7670u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7674: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d7674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d7678: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d7678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d767c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d767cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d7680:
    // 0x2d7680: 0xc06def0  jal         func_1B7BC0
    ctx->pc = 0x2D7680u;
    SET_GPR_U32(ctx, 31, 0x2D7688u);
    ctx->pc = 0x2D7684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7680u;
    // 0x2d7684: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BC0u, 0x2D7680u, 0x2D7688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7688u;
label_2d7688:
    // 0x2d7688: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d7688u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d768c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2d768cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x2d7690: 0x2a42000e  slti        $v0, $s2, 0xE
    ctx->pc = 0x2d7690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2d7694: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D7694u;
    {
        const bool branch_taken_0x2d7694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7694u;
        // 0x2d7698: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7694) {
            ctx->pc = 0x2D7680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7680;
        }
    }
    ctx->pc = 0x2D769Cu;
    // 0x2d769c: 0x8e0a0000  lw          $t2, 0x0($s0)
    ctx->pc = 0x2d769cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d76a0: 0x3c09005c  lui         $t1, 0x5C
    ctx->pc = 0x2d76a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
    // 0x2d76a4: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x2d76a4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x2d76a8: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2d76a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2d76ac: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2d76acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2d76b0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2d76b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2d76b4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2d76b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2d76b8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2d76b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2d76bc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d76bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d76c0: 0x252953c0  addiu       $t1, $t1, 0x53C0
    ctx->pc = 0x2d76c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 21440));
    // 0x2d76c4: 0x250853e0  addiu       $t0, $t0, 0x53E0
    ctx->pc = 0x2d76c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 21472));
    // 0x2d76c8: 0x24e75400  addiu       $a3, $a3, 0x5400
    ctx->pc = 0x2d76c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21504));
    // 0x2d76cc: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x2d76ccu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x2d76d0: 0x24c65420  addiu       $a2, $a2, 0x5420
    ctx->pc = 0x2d76d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21536));
    // 0x2d76d4: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x2d76d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2d76d8: 0x24a55440  addiu       $a1, $a1, 0x5440
    ctx->pc = 0x2d76d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21568));
    // 0x2d76dc: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x2d76dcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x2d76e0: 0x24845460  addiu       $a0, $a0, 0x5460
    ctx->pc = 0x2d76e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21600));
    // 0x2d76e4: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x2d76e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d76e8: 0x24635480  addiu       $v1, $v1, 0x5480
    ctx->pc = 0x2d76e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21632));
    // 0x2d76ec: 0x244254a0  addiu       $v0, $v0, 0x54A0
    ctx->pc = 0x2d76ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21664));
    // 0x2d76f0: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x2d76f0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2d76f4: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x2d76f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2d76f8: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x2d76f8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x2d76fc: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x2d76fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d7700: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2d7700u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2d7704: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2d7704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2d7708: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x2d7708u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x2d770c: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x2d770cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d7710: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2d7710u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2d7714: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d7714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d7718: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x2d7718u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x2d771c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x2d771cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d7720: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2d7720u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d7724: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2d7724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d7728: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2d7728u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2d772c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2d772cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d7730: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d7730u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d7734: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d7734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d7738: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2d7738u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2d773c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d773cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d7740: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d7740u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d7744: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d7744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d7748: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2d7748u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2d774c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d774cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d7750: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d7750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d7754: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d7754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d7758: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2d7758u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2d775c: 0xc0b3624  jal         func_2CD890
    ctx->pc = 0x2D775Cu;
    SET_GPR_U32(ctx, 31, 0x2D7764u);
    ctx->pc = 0x2D7760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D775Cu;
    // 0x2d7760: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD890u, 0x2D775Cu, 0x2D7764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7764u;
label_2d7764:
    // 0x2d7764: 0xc0b3ab8  jal         func_2CEAE0
    ctx->pc = 0x2D7764u;
    SET_GPR_U32(ctx, 31, 0x2D776Cu);
    ctx->pc = 0x2D7768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7764u;
    // 0x2d7768: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CEAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CEAE0u, 0x2D7764u, 0x2D776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D776Cu;
label_2d776c:
    // 0x2d776c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d776cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7770: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d7770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d7774:
    // 0x2d7774: 0xc0b2738  jal         func_2C9CE0
    ctx->pc = 0x2D7774u;
    SET_GPR_U32(ctx, 31, 0x2D777Cu);
    ctx->pc = 0x2D7778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7774u;
    // 0x2d7778: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9CE0u, 0x2D7774u, 0x2D777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D777Cu;
label_2d777c:
    // 0x2d777c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d777cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d7780: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2d7780u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2d7784: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d7784u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d7788: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D7788u;
    {
        const bool branch_taken_0x2d7788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d7788) {
            ctx->pc = 0x2D7774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7774;
        }
    }
    ctx->pc = 0x2D7790u;
    // 0x2d7790: 0xc0b2738  jal         func_2C9CE0
    ctx->pc = 0x2D7790u;
    SET_GPR_U32(ctx, 31, 0x2D7798u);
    ctx->pc = 0x2D7794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7790u;
    // 0x2d7794: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9CE0u, 0x2D7790u, 0x2D7798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7798u;
label_2d7798:
    // 0x2d7798: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d7798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d779c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2d779cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d77a0:
    // 0x2d77a0: 0x8e440078  lw          $a0, 0x78($s2)
    ctx->pc = 0x2d77a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x2d77a4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D77A4u;
    {
        const bool branch_taken_0x2d77a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d77a4) {
            ctx->pc = 0x2D77B8u;
            goto label_2d77b8;
        }
    }
    ctx->pc = 0x2D77ACu;
    // 0x2d77ac: 0xc0734a8  jal         func_1CD2A0
    ctx->pc = 0x2D77ACu;
    SET_GPR_U32(ctx, 31, 0x2D77B4u);
    ctx->pc = 0x1CD2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2A0u, 0x2D77ACu, 0x2D77B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D77B4u;
label_2d77b4:
    // 0x2d77b4: 0x0  nop
    ctx->pc = 0x2d77b4u;
    // NOP
label_2d77b8:
    // 0x2d77b8: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x2d77b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x2d77bc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D77BCu;
    {
        const bool branch_taken_0x2d77bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d77bc) {
            ctx->pc = 0x2D77D0u;
            goto label_2d77d0;
        }
    }
    ctx->pc = 0x2D77C4u;
    // 0x2d77c4: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x2D77C4u;
    SET_GPR_U32(ctx, 31, 0x2D77CCu);
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x2D77C4u, 0x2D77CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D77CCu;
label_2d77cc:
    // 0x2d77cc: 0x0  nop
    ctx->pc = 0x2d77ccu;
    // NOP
label_2d77d0:
    // 0x2d77d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d77d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d77d4: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x2d77d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d77d8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x2D77D8u;
    {
        const bool branch_taken_0x2d77d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D77DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D77D8u;
        // 0x2d77dc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d77d8) {
            ctx->pc = 0x2D77A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d77a0;
        }
    }
    ctx->pc = 0x2D77E0u;
    // 0x2d77e0: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x2d77e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x2d77e4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D77E4u;
    {
        const bool branch_taken_0x2d77e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d77e4) {
            ctx->pc = 0x2D77F4u;
            goto label_2d77f4;
        }
    }
    ctx->pc = 0x2D77ECu;
    // 0x2d77ec: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x2D77ECu;
    SET_GPR_U32(ctx, 31, 0x2D77F4u);
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x2D77ECu, 0x2D77F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D77F4u;
label_2d77f4:
    // 0x2d77f4: 0x8e040090  lw          $a0, 0x90($s0)
    ctx->pc = 0x2d77f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x2d77f8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D77F8u;
    {
        const bool branch_taken_0x2d77f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d77f8) {
            ctx->pc = 0x2D7808u;
            goto label_2d7808;
        }
    }
    ctx->pc = 0x2D7800u;
    // 0x2d7800: 0xc0734a8  jal         func_1CD2A0
    ctx->pc = 0x2D7800u;
    SET_GPR_U32(ctx, 31, 0x2D7808u);
    ctx->pc = 0x1CD2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2A0u, 0x2D7800u, 0x2D7808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7808u;
label_2d7808:
    // 0x2d7808: 0xc0734a8  jal         func_1CD2A0
    ctx->pc = 0x2D7808u;
    SET_GPR_U32(ctx, 31, 0x2D7810u);
    ctx->pc = 0x2D780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7808u;
    // 0x2d780c: 0x8e04008c  lw          $a0, 0x8C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2A0u, 0x2D7808u, 0x2D7810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7810u;
label_2d7810:
    // 0x2d7810: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x2D7810u;
    SET_GPR_U32(ctx, 31, 0x2D7818u);
    ctx->pc = 0x2D7814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7810u;
    // 0x2d7814: 0x8e040088  lw          $a0, 0x88($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x2D7810u, 0x2D7818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7818u;
label_2d7818:
    // 0x2d7818: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d7818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d781c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2d781cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d7820:
    // 0x2d7820: 0x8e450098  lw          $a1, 0x98($s2)
    ctx->pc = 0x2d7820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
    // 0x2d7824: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D7824u;
    {
        const bool branch_taken_0x2d7824 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d7824) {
            ctx->pc = 0x2D7838u;
            goto label_2d7838;
        }
    }
    ctx->pc = 0x2D782Cu;
    // 0x2d782c: 0xc079068  jal         func_1E41A0
    ctx->pc = 0x2D782Cu;
    SET_GPR_U32(ctx, 31, 0x2D7834u);
    ctx->pc = 0x2D7830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D782Cu;
    // 0x2d7830: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E41A0u, 0x2D782Cu, 0x2D7834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7834u;
label_2d7834:
    // 0x2d7834: 0xae400098  sw          $zero, 0x98($s2)
    ctx->pc = 0x2d7834u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 0));
label_2d7838:
    // 0x2d7838: 0x8e040094  lw          $a0, 0x94($s0)
    ctx->pc = 0x2d7838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x2d783c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D783Cu;
    {
        const bool branch_taken_0x2d783c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d783c) {
            ctx->pc = 0x2D7850u;
            goto label_2d7850;
        }
    }
    ctx->pc = 0x2D7844u;
    // 0x2d7844: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x2D7844u;
    SET_GPR_U32(ctx, 31, 0x2D784Cu);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x2D7844u, 0x2D784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D784Cu;
label_2d784c:
    // 0x2d784c: 0xae000094  sw          $zero, 0x94($s0)
    ctx->pc = 0x2d784cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
label_2d7850:
    // 0x2d7850: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d7850u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d7854: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x2d7854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d7858: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x2D7858u;
    {
        const bool branch_taken_0x2d7858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7858u;
        // 0x2d785c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7858) {
            ctx->pc = 0x2D7820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7820;
        }
    }
    ctx->pc = 0x2D7860u;
    // 0x2d7860: 0xc06de40  jal         func_1B7900
    ctx->pc = 0x2D7860u;
    SET_GPR_U32(ctx, 31, 0x2D7868u);
    ctx->pc = 0x2D7864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7860u;
    // 0x2d7864: 0x8e04761c  lw          $a0, 0x761C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7900u, 0x2D7860u, 0x2D7868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7868u;
label_2d7868:
    // 0x2d7868: 0xc06de24  jal         func_1B7890
    ctx->pc = 0x2D7868u;
    SET_GPR_U32(ctx, 31, 0x2D7870u);
    ctx->pc = 0x2D786Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7868u;
    // 0x2d786c: 0x8e04761c  lw          $a0, 0x761C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 30236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7890u, 0x2D7868u, 0x2D7870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7870u;
label_2d7870:
    // 0x2d7870: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2D7870u;
    SET_GPR_U32(ctx, 31, 0x2D7878u);
    ctx->pc = 0x2D7874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7870u;
    // 0x2d7874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2D7870u, 0x2D7878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7878u;
label_2d7878:
    // 0x2d7878: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d7878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d787c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d787cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d7880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d7880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d7884: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d7884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d7888: 0x3e00008  jr          $ra
    ctx->pc = 0x2D7888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7888u;
        // 0x2d788c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D7890u;
label_2d7890:
    // 0x2d7890: 0x80b5294  j           func_2D4A50
    ctx->pc = 0x2D7890u;
    ctx->pc = 0x2D4A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4A50u, 0x2D7890u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2D7898u;
    // 0x2d7898: 0x0  nop
    ctx->pc = 0x2d7898u;
    // NOP
    // 0x2d789c: 0x0  nop
    ctx->pc = 0x2d789cu;
    // NOP
    // 0x2d78a0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x2d78a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x2d78a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d78a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d78a8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2d78a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2d78ac: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d78acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d78b0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2d78b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2d78b4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x2d78b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x2d78b8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2d78b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2d78bc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2d78bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d78c0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2d78c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2d78c4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2d78c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2d78c8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2d78c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d78cc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2d78ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2d78d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2d78d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2d78d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2d78d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2d78d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2d78d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d78dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d78dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d78e0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2d78e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2d78e4: 0xc4435b20  lwc1        $f3, 0x5B20($v0)
    ctx->pc = 0x2d78e4u;
    { uint32_t bits = FAST_READ32(0x395B20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2d78e8: 0xc4615b28  lwc1        $f1, 0x5B28($v1)
    ctx->pc = 0x2d78e8u;
    { uint32_t bits = FAST_READ32(0x395B28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d78ec: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d78ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d78f0: 0xc4425b24  lwc1        $f2, 0x5B24($v0)
    ctx->pc = 0x2d78f0u;
    { uint32_t bits = FAST_READ32(0x395B24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d78f4: 0xe7a30160  swc1        $f3, 0x160($sp)
    ctx->pc = 0x2d78f4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x2d78f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d78f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d78fc: 0xc4405b2c  lwc1        $f0, 0x5B2C($v0)
    ctx->pc = 0x2d78fcu;
    { uint32_t bits = FAST_READ32(0x395B2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d7900: 0x27a20164  addiu       $v0, $sp, 0x164
    ctx->pc = 0x2d7900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x2d7904: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x2d7904u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2d7908: 0x27a20168  addiu       $v0, $sp, 0x168
    ctx->pc = 0x2d7908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x2d790c: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x2d790cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2d7910: 0x16e00002  bnez        $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D7910u;
    {
        const bool branch_taken_0x2d7910 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7910u;
        // 0x2d7914: 0xe7a0016c  swc1        $f0, 0x16C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7910) {
            ctx->pc = 0x2D791Cu;
            goto label_2d791c;
        }
    }
    ctx->pc = 0x2D7918u;
    // 0x2d7918: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x2d7918u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d791c:
    // 0x2d791c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d791cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d7920: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2D7920u;
    SET_GPR_U32(ctx, 31, 0x2D7928u);
    ctx->pc = 0x2D7924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7920u;
    // 0x2d7924: 0x24057620  addiu       $a1, $zero, 0x7620 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2D7920u, 0x2D7928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7928u;
label_2d7928:
    // 0x2d7928: 0x3c05002d  lui         $a1, 0x2D
    ctx->pc = 0x2d7928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)45 << 16));
    // 0x2d792c: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x2d792cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x2d7930: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2d7930u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d7934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7938: 0x24a53930  addiu       $a1, $a1, 0x3930
    ctx->pc = 0x2d7938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14640));
    // 0x2d793c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d793cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7940: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2d7940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d7944: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2d7944u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7948: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x2D7948u;
    SET_GPR_U32(ctx, 31, 0x2D7950u);
    ctx->pc = 0x2D794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7948u;
    // 0x2d794c: 0x2529cf18  addiu       $t1, $t1, -0x30E8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294954776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x2D7948u, 0x2D7950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7950u;
label_2d7950:
    // 0x2d7950: 0xae82761c  sw          $v0, 0x761C($s4)
    ctx->pc = 0x2d7950u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 30236), GPR_U32(ctx, 2));
    // 0x2d7954: 0xc06dd38  jal         func_1B74E0
    ctx->pc = 0x2D7954u;
    SET_GPR_U32(ctx, 31, 0x2D795Cu);
    ctx->pc = 0x2D7958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7954u;
    // 0x2d7958: 0x8e84761c  lw          $a0, 0x761C($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 30236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74E0u, 0x2D7954u, 0x2D795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D795Cu;
label_2d795c:
    // 0x2d795c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d795cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7960: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x2d7960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d7964:
    // 0x2d7964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d7964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d7968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d796c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2d796cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2d7970:
    // 0x2d7970: 0xac831944  sw          $v1, 0x1944($a0)
    ctx->pc = 0x2d7970u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6468), GPR_U32(ctx, 3));
    // 0x2d7974: 0xac831948  sw          $v1, 0x1948($a0)
    ctx->pc = 0x2d7974u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6472), GPR_U32(ctx, 3));
    // 0x2d7978: 0x24a50005  addiu       $a1, $a1, 0x5
    ctx->pc = 0x2d7978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x2d797c: 0xac83194c  sw          $v1, 0x194C($a0)
    ctx->pc = 0x2d797cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6476), GPR_U32(ctx, 3));
    // 0x2d7980: 0x28a20014  slti        $v0, $a1, 0x14
    ctx->pc = 0x2d7980u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d7984: 0xac831950  sw          $v1, 0x1950($a0)
    ctx->pc = 0x2d7984u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6480), GPR_U32(ctx, 3));
    // 0x2d7988: 0xac831954  sw          $v1, 0x1954($a0)
    ctx->pc = 0x2d7988u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6484), GPR_U32(ctx, 3));
    // 0x2d798c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2D798Cu;
    {
        const bool branch_taken_0x2d798c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D798Cu;
        // 0x2d7990: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d798c) {
            ctx->pc = 0x2D7970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7970;
        }
    }
    ctx->pc = 0x2D7994u;
    // 0x2d7994: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2d7994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2d7998: 0x260419e4  addiu       $a0, $s0, 0x19E4
    ctx->pc = 0x2d7998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6628));
    // 0x2d799c: 0xc070482  jal         func_1C1208
    ctx->pc = 0x2D799Cu;
    SET_GPR_U32(ctx, 31, 0x2D79A4u);
    ctx->pc = 0x2D79A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D799Cu;
    // 0x2d79a0: 0x24a5cf28  addiu       $a1, $a1, -0x30D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x2D799Cu, 0x2D79A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D79A4u;
label_2d79a4:
    // 0x2d79a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d79a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d79a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d79a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d79ac: 0xae021de4  sw          $v0, 0x1DE4($s0)
    ctx->pc = 0x2d79acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7652), GPR_U32(ctx, 2));
    // 0x2d79b0: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x2d79b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d79b4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2D79B4u;
    {
        const bool branch_taken_0x2d79b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D79B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D79B4u;
        // 0x2d79b8: 0x261004a4  addiu       $s0, $s0, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d79b4) {
            ctx->pc = 0x2D7964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7964;
        }
    }
    ctx->pc = 0x2D79BCu;
    // 0x2d79bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d79bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d79c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d79c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d79c4: 0xae831918  sw          $v1, 0x1918($s4)
    ctx->pc = 0x2d79c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6424), GPR_U32(ctx, 3));
    // 0x2d79c8: 0xae831930  sw          $v1, 0x1930($s4)
    ctx->pc = 0x2d79c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6448), GPR_U32(ctx, 3));
    // 0x2d79cc: 0xae920000  sw          $s2, 0x0($s4)
    ctx->pc = 0x2d79ccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 18));
    // 0x2d79d0: 0xae801940  sw          $zero, 0x1940($s4)
    ctx->pc = 0x2d79d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6464), GPR_U32(ctx, 0));
    // 0x2d79d4: 0xae80190c  sw          $zero, 0x190C($s4)
    ctx->pc = 0x2d79d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6412), GPR_U32(ctx, 0));
    // 0x2d79d8: 0xae800040  sw          $zero, 0x40($s4)
    ctx->pc = 0x2d79d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 64), GPR_U32(ctx, 0));
    // 0x2d79dc: 0xae830044  sw          $v1, 0x44($s4)
    ctx->pc = 0x2d79dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 68), GPR_U32(ctx, 3));
    // 0x2d79e0: 0xae831900  sw          $v1, 0x1900($s4)
    ctx->pc = 0x2d79e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6400), GPR_U32(ctx, 3));
    // 0x2d79e4: 0xae8300e8  sw          $v1, 0xE8($s4)
    ctx->pc = 0x2d79e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 232), GPR_U32(ctx, 3));
    // 0x2d79e8: 0xae831904  sw          $v1, 0x1904($s4)
    ctx->pc = 0x2d79e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6404), GPR_U32(ctx, 3));
    // 0x2d79ec: 0xae801908  sw          $zero, 0x1908($s4)
    ctx->pc = 0x2d79ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 6408), GPR_U32(ctx, 0));
    // 0x2d79f0: 0x12e20013  beq         $s7, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2D79F0u;
    {
        const bool branch_taken_0x2d79f0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D79F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D79F0u;
        // 0x2d79f4: 0xae807618  sw          $zero, 0x7618($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 30232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d79f0) {
            ctx->pc = 0x2D7A40u;
            goto label_2d7a40;
        }
    }
    ctx->pc = 0x2D79F8u;
    // 0x2d79f8: 0x52e3000b  beql        $s7, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2D79F8u;
    {
        const bool branch_taken_0x2d79f8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d79f8) {
            ctx->pc = 0x2D79FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D79F8u;
            // 0x2d79fc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7A28u;
            goto label_2d7a28;
        }
    }
    ctx->pc = 0x2D7A00u;
    // 0x2d7a00: 0x52e00003  beql        $s7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D7A00u;
    {
        const bool branch_taken_0x2d7a00 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d7a00) {
            ctx->pc = 0x2D7A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D7A00u;
            // 0x2d7a04: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7A10u;
            goto label_2d7a10;
        }
    }
    ctx->pc = 0x2D7A08u;
    // 0x2d7a08: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2D7A08u;
    {
        const bool branch_taken_0x2d7a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7A08u;
        // 0x2d7a0c: 0xae9700ec  sw          $s7, 0xEC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 236), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7a08) {
            ctx->pc = 0x2D7A5Cu;
            goto label_2d7a5c;
        }
    }
    ctx->pc = 0x2D7A10u;
label_2d7a10:
    // 0x2d7a10: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2d7a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d7a14: 0xae8200f0  sw          $v0, 0xF0($s4)
    ctx->pc = 0x2d7a14u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 240), GPR_U32(ctx, 2));
    // 0x2d7a18: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x2d7a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x2d7a1c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2d7a1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2d7a20: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2D7A20u;
    {
        const bool branch_taken_0x2d7a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7A20u;
        // 0x2d7a24: 0xae8300f4  sw          $v1, 0xF4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 244), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7a20) {
            ctx->pc = 0x2D7A58u;
            goto label_2d7a58;
        }
    }
    ctx->pc = 0x2D7A28u;
label_2d7a28:
    // 0x2d7a28: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2d7a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d7a2c: 0xae8200f0  sw          $v0, 0xF0($s4)
    ctx->pc = 0x2d7a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 240), GPR_U32(ctx, 2));
    // 0x2d7a30: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x2d7a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x2d7a34: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2d7a34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2d7a38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2D7A38u;
    {
        const bool branch_taken_0x2d7a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7A38u;
        // 0x2d7a3c: 0xae8300f4  sw          $v1, 0xF4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 244), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7a38) {
            ctx->pc = 0x2D7A58u;
            goto label_2d7a58;
        }
    }
    ctx->pc = 0x2D7A40u;
label_2d7a40:
    // 0x2d7a40: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d7a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d7a44: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2d7a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d7a48: 0xae8200f0  sw          $v0, 0xF0($s4)
    ctx->pc = 0x2d7a48u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 240), GPR_U32(ctx, 2));
    // 0x2d7a4c: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x2d7a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x2d7a50: 0xae8300f4  sw          $v1, 0xF4($s4)
    ctx->pc = 0x2d7a50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 244), GPR_U32(ctx, 3));
    // 0x2d7a54: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2d7a54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2d7a58:
    // 0x2d7a58: 0xae9700ec  sw          $s7, 0xEC($s4)
    ctx->pc = 0x2d7a58u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 236), GPR_U32(ctx, 23));
label_2d7a5c:
    // 0x2d7a5c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d7a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d7a60: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x2d7a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d7a64: 0x344403d1  ori         $a0, $v0, 0x3D1
    ctx->pc = 0x2d7a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)977);
    // 0x2d7a68: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x2D7A68u;
    SET_GPR_U32(ctx, 31, 0x2D7A70u);
    ctx->pc = 0x2D7A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7A68u;
    // 0x2d7a6c: 0xe680003c  swc1        $f0, 0x3C($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x2D7A68u, 0x2D7A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7A70u;
label_2d7a70:
    // 0x2d7a70: 0xae820068  sw          $v0, 0x68($s4)
    ctx->pc = 0x2d7a70u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 104), GPR_U32(ctx, 2));
    // 0x2d7a74: 0x17f080  sll         $fp, $s7, 2
    ctx->pc = 0x2d7a74u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x2d7a78: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d7a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d7a7c: 0x24425f8c  addiu       $v0, $v0, 0x5F8C
    ctx->pc = 0x2d7a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24460));
    // 0x2d7a80: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x2d7a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x2d7a84: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2d7a84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d7a88: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x2D7A88u;
    SET_GPR_U32(ctx, 31, 0x2D7A90u);
    ctx->pc = 0x2D7A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7A88u;
    // 0x2d7a8c: 0x8e840068  lw          $a0, 0x68($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x2D7A88u, 0x2D7A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7A90u;
label_2d7a90:
    // 0x2d7a90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d7a90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7a94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2d7a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7a98: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x2D7A98u;
    SET_GPR_U32(ctx, 31, 0x2D7AA0u);
    ctx->pc = 0x2D7A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7A98u;
    // 0x2d7a9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x2D7A98u, 0x2D7AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7AA0u;
label_2d7aa0:
    // 0x2d7aa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7aa4: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2D7AA4u;
    SET_GPR_U32(ctx, 31, 0x2D7AACu);
    ctx->pc = 0x2D7AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7AA4u;
    // 0x2d7aa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2D7AA4u, 0x2D7AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7AACu;
label_2d7aac:
    // 0x2d7aac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7ab0: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2D7AB0u;
    SET_GPR_U32(ctx, 31, 0x2D7AB8u);
    ctx->pc = 0x2D7AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7AB0u;
    // 0x2d7ab4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2D7AB0u, 0x2D7AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7AB8u;
label_2d7ab8:
    // 0x2d7ab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7abc: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D7ABCu;
    SET_GPR_U32(ctx, 31, 0x2D7AC4u);
    ctx->pc = 0x2D7AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7ABCu;
    // 0x2d7ac0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D7ABCu, 0x2D7AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7AC4u;
label_2d7ac4:
    // 0x2d7ac4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7ac8: 0xc073818  jal         func_1CE060
    ctx->pc = 0x2D7AC8u;
    SET_GPR_U32(ctx, 31, 0x2D7AD0u);
    ctx->pc = 0x2D7ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7AC8u;
    // 0x2d7acc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE060u, 0x2D7AC8u, 0x2D7AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7AD0u;
label_2d7ad0:
    // 0x2d7ad0: 0x171840  sll         $v1, $s7, 1
    ctx->pc = 0x2d7ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x2d7ad4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d7ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d7ad8: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x2d7ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x2d7adc: 0xae910084  sw          $s1, 0x84($s4)
    ctx->pc = 0x2d7adcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 132), GPR_U32(ctx, 17));
    // 0x2d7ae0: 0x24425e00  addiu       $v0, $v0, 0x5E00
    ctx->pc = 0x2d7ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24064));
    // 0x2d7ae4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d7ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d7ae8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d7ae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7aec: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x2d7aecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7af0: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x2d7af0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d7af4:
    // 0x2d7af4: 0x8e560000  lw          $s6, 0x0($s2)
    ctx->pc = 0x2d7af4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d7af8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d7af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d7afc: 0x56c200c6  bnel        $s6, $v0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x2D7AFCu;
    {
        const bool branch_taken_0x2d7afc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d7afc) {
            ctx->pc = 0x2D7B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D7AFCu;
            // 0x2d7b00: 0x8e840068  lw          $a0, 0x68($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7E18u;
            goto label_2d7e18;
        }
    }
    ctx->pc = 0x2D7B04u;
    // 0x2d7b04: 0x0  nop
    ctx->pc = 0x2d7b04u;
    // NOP
label_2d7b08:
    // 0x2d7b08: 0x27a20164  addiu       $v0, $sp, 0x164
    ctx->pc = 0x2d7b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x2d7b0c: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x2d7b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d7b10: 0xe7a00160  swc1        $f0, 0x160($sp)
    ctx->pc = 0x2d7b10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x2d7b14: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x2d7b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d7b18: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2d7b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2d7b1c: 0xc680003c  lwc1        $f0, 0x3C($s4)
    ctx->pc = 0x2d7b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d7b20: 0x27a20168  addiu       $v0, $sp, 0x168
    ctx->pc = 0x2d7b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x2d7b24: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2d7b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2d7b28: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x2d7b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x2d7b2c: 0xc073850  jal         func_1CE140
    ctx->pc = 0x2D7B2Cu;
    SET_GPR_U32(ctx, 31, 0x2D7B34u);
    ctx->pc = 0x2D7B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7B2Cu;
    // 0x2d7b30: 0x27a50160  addiu       $a1, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE140u, 0x2D7B2Cu, 0x2D7B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7B34u;
label_2d7b34:
    // 0x2d7b34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d7b34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2d7b38: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2d7b38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2d7b3c: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x2d7b3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d7b40: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2D7B40u;
    {
        const bool branch_taken_0x2d7b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7B40u;
        // 0x2d7b44: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7b40) {
            ctx->pc = 0x2D7AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7af4;
        }
    }
    ctx->pc = 0x2D7B48u;
    // 0x2d7b48: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d7b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d7b4c: 0x24425f5c  addiu       $v0, $v0, 0x5F5C
    ctx->pc = 0x2d7b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24412));
    // 0x2d7b50: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x2d7b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x2d7b54: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2d7b54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d7b58: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x2D7B58u;
    SET_GPR_U32(ctx, 31, 0x2D7B60u);
    ctx->pc = 0x2D7B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7B58u;
    // 0x2d7b5c: 0x8e840068  lw          $a0, 0x68($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x2D7B58u, 0x2D7B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7B60u;
label_2d7b60:
    // 0x2d7b60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d7b60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7b64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2d7b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7b68: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x2D7B68u;
    SET_GPR_U32(ctx, 31, 0x2D7B70u);
    ctx->pc = 0x2D7B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7B68u;
    // 0x2d7b6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x2D7B68u, 0x2D7B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7B70u;
label_2d7b70:
    // 0x2d7b70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7b74: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2D7B74u;
    SET_GPR_U32(ctx, 31, 0x2D7B7Cu);
    ctx->pc = 0x2D7B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7B74u;
    // 0x2d7b78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2D7B74u, 0x2D7B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7B7Cu;
label_2d7b7c:
    // 0x2d7b7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7b80: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2D7B80u;
    SET_GPR_U32(ctx, 31, 0x2D7B88u);
    ctx->pc = 0x2D7B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7B80u;
    // 0x2d7b84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2D7B80u, 0x2D7B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7B88u;
label_2d7b88:
    // 0x2d7b88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7b8c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D7B8Cu;
    SET_GPR_U32(ctx, 31, 0x2D7B94u);
    ctx->pc = 0x2D7B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7B8Cu;
    // 0x2d7b90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D7B8Cu, 0x2D7B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7B94u;
label_2d7b94:
    // 0x2d7b94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7b98: 0xc073818  jal         func_1CE060
    ctx->pc = 0x2D7B98u;
    SET_GPR_U32(ctx, 31, 0x2D7BA0u);
    ctx->pc = 0x2D7B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7B98u;
    // 0x2d7b9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE060u, 0x2D7B98u, 0x2D7BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7BA0u;
label_2d7ba0:
    // 0x2d7ba0: 0xae910088  sw          $s1, 0x88($s4)
    ctx->pc = 0x2d7ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 136), GPR_U32(ctx, 17));
    // 0x2d7ba4: 0x27a20164  addiu       $v0, $sp, 0x164
    ctx->pc = 0x2d7ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x2d7ba8: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x2d7ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d7bac: 0xe7a00160  swc1        $f0, 0x160($sp)
    ctx->pc = 0x2d7bacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x2d7bb0: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x2d7bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d7bb4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2d7bb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2d7bb8: 0xc680003c  lwc1        $f0, 0x3C($s4)
    ctx->pc = 0x2d7bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d7bbc: 0x27a20168  addiu       $v0, $sp, 0x168
    ctx->pc = 0x2d7bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x2d7bc0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2d7bc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2d7bc4: 0x8e840088  lw          $a0, 0x88($s4)
    ctx->pc = 0x2d7bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 136)));
    // 0x2d7bc8: 0xc073850  jal         func_1CE140
    ctx->pc = 0x2D7BC8u;
    SET_GPR_U32(ctx, 31, 0x2D7BD0u);
    ctx->pc = 0x2D7BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7BC8u;
    // 0x2d7bcc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE140u, 0x2D7BC8u, 0x2D7BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7BD0u;
label_2d7bd0:
    // 0x2d7bd0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d7bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d7bd4: 0x8e910088  lw          $s1, 0x88($s4)
    ctx->pc = 0x2d7bd4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 136)));
    // 0x2d7bd8: 0x24425f80  addiu       $v0, $v0, 0x5F80
    ctx->pc = 0x2d7bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24448));
    // 0x2d7bdc: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x2d7bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x2d7be0: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x2d7be0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d7be4: 0x64000a0  bltz        $s2, . + 4 + (0xA0 << 2)
    ctx->pc = 0x2D7BE4u;
    {
        const bool branch_taken_0x2d7be4 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x2D7BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7BE4u;
        // 0x2d7be8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7be4) {
            ctx->pc = 0x2D7E68u;
            goto label_2d7e68;
        }
    }
    ctx->pc = 0x2D7BECu;
    // 0x2d7bec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7bf0: 0xc073464  jal         func_1CD190
    ctx->pc = 0x2D7BF0u;
    SET_GPR_U32(ctx, 31, 0x2D7BF8u);
    ctx->pc = 0x2D7BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7BF0u;
    // 0x2d7bf4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD190u, 0x2D7BF0u, 0x2D7BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7BF8u;
label_2d7bf8:
    // 0x2d7bf8: 0xc0799d0  jal         func_1E6740
    ctx->pc = 0x2D7BF8u;
    SET_GPR_U32(ctx, 31, 0x2D7C00u);
    ctx->pc = 0x2D7BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7BF8u;
    // 0x2d7bfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6740u, 0x2D7BF8u, 0x2D7C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7C00u;
label_2d7c00:
    // 0x2d7c00: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x2D7C00u;
    {
        const bool branch_taken_0x2d7c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d7c00) {
            ctx->pc = 0x2D7E68u;
            goto label_2d7e68;
        }
    }
    ctx->pc = 0x2D7C08u;
    // 0x2d7c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7c0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2d7c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7c10: 0xc0734d4  jal         func_1CD350
    ctx->pc = 0x2D7C10u;
    SET_GPR_U32(ctx, 31, 0x2D7C18u);
    ctx->pc = 0x2D7C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7C10u;
    // 0x2d7c14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD350u, 0x2D7C10u, 0x2D7C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7C18u;
label_2d7c18:
    // 0x2d7c18: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x2D7C18u;
    {
        const bool branch_taken_0x2d7c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7C18u;
        // 0x2d7c1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7c18) {
            ctx->pc = 0x2D7E68u;
            goto label_2d7e68;
        }
    }
    ctx->pc = 0x2D7C20u;
label_2d7c20:
    // 0x2d7c20: 0xc0b3ac8  jal         func_2CEB20
    ctx->pc = 0x2D7C20u;
    SET_GPR_U32(ctx, 31, 0x2D7C28u);
    ctx->pc = 0x2D7C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7C20u;
    // 0x2d7c24: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CEB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CEB20u, 0x2D7C20u, 0x2D7C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7C28u;
label_2d7c28:
    // 0x2d7c28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D7C28u;
    {
        const bool branch_taken_0x2d7c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7C28u;
        // 0x2d7c2c: 0xae820064  sw          $v0, 0x64($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7c28) {
            ctx->pc = 0x2D7C3Cu;
            goto label_2d7c3c;
        }
    }
    ctx->pc = 0x2D7C30u;
label_2d7c30:
    // 0x2d7c30: 0xc0b3ac8  jal         func_2CEB20
    ctx->pc = 0x2D7C30u;
    SET_GPR_U32(ctx, 31, 0x2D7C38u);
    ctx->pc = 0x2D7C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7C30u;
    // 0x2d7c34: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CEB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CEB20u, 0x2D7C30u, 0x2D7C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7C38u;
label_2d7c38:
    // 0x2d7c38: 0xae820064  sw          $v0, 0x64($s4)
    ctx->pc = 0x2d7c38u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 100), GPR_U32(ctx, 2));
label_2d7c3c:
    // 0x2d7c3c: 0xc681003c  lwc1        $f1, 0x3C($s4)
    ctx->pc = 0x2d7c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d7c40: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x2d7c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x2d7c44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d7c44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d7c48: 0x8e840064  lw          $a0, 0x64($s4)
    ctx->pc = 0x2d7c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x2d7c4c: 0xc0b3a94  jal         func_2CEA50
    ctx->pc = 0x2D7C4Cu;
    SET_GPR_U32(ctx, 31, 0x2D7C54u);
    ctx->pc = 0x2D7C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7C4Cu;
    // 0x2d7c50: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CEA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CEA50u, 0x2D7C4Cu, 0x2D7C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7C54u;
label_2d7c54:
    // 0x2d7c54: 0x8e840064  lw          $a0, 0x64($s4)
    ctx->pc = 0x2d7c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x2d7c58: 0xc0b3a5c  jal         func_2CE970
    ctx->pc = 0x2D7C58u;
    SET_GPR_U32(ctx, 31, 0x2D7C60u);
    ctx->pc = 0x2D7C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7C58u;
    // 0x2d7c5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE970u, 0x2D7C58u, 0x2D7C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7C60u;
label_2d7c60:
    // 0x2d7c60: 0x16e00014  bnez        $s7, . + 4 + (0x14 << 2)
    ctx->pc = 0x2D7C60u;
    {
        const bool branch_taken_0x2d7c60 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d7c60) {
            ctx->pc = 0x2D7CB4u;
            goto label_2d7cb4;
        }
    }
    ctx->pc = 0x2D7C68u;
    // 0x2d7c68: 0x8e900088  lw          $s0, 0x88($s4)
    ctx->pc = 0x2d7c68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 136)));
    // 0x2d7c6c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2d7c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2d7c70: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d7c70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7c74: 0xc073464  jal         func_1CD190
    ctx->pc = 0x2D7C74u;
    SET_GPR_U32(ctx, 31, 0x2D7C7Cu);
    ctx->pc = 0x2D7C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7C74u;
    // 0x2d7c78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD190u, 0x2D7C74u, 0x2D7C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7C7Cu;
label_2d7c7c:
    // 0x2d7c7c: 0xc0799d0  jal         func_1E6740
    ctx->pc = 0x2D7C7Cu;
    SET_GPR_U32(ctx, 31, 0x2D7C84u);
    ctx->pc = 0x2D7C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7C7Cu;
    // 0x2d7c80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6740u, 0x2D7C7Cu, 0x2D7C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7C84u;
label_2d7c84:
    // 0x2d7c84: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D7C84u;
    {
        const bool branch_taken_0x2d7c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d7c84) {
            ctx->pc = 0x2D7CA0u;
            goto label_2d7ca0;
        }
    }
    ctx->pc = 0x2D7C8Cu;
    // 0x2d7c8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d7c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7c90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d7c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7c94: 0xc0734d4  jal         func_1CD350
    ctx->pc = 0x2D7C94u;
    SET_GPR_U32(ctx, 31, 0x2D7C9Cu);
    ctx->pc = 0x2D7C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7C94u;
    // 0x2d7c98: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD350u, 0x2D7C94u, 0x2D7C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7C9Cu;
label_2d7c9c:
    // 0x2d7c9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d7c9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d7ca0:
    // 0x2d7ca0: 0xae910090  sw          $s1, 0x90($s4)
    ctx->pc = 0x2d7ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 144), GPR_U32(ctx, 17));
    // 0x2d7ca4: 0x8e820090  lw          $v0, 0x90($s4)
    ctx->pc = 0x2d7ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 144)));
    // 0x2d7ca8: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2d7ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d7cac: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x2D7CACu;
    SET_GPR_U32(ctx, 31, 0x2D7CB4u);
    ctx->pc = 0x2D7CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7CACu;
    // 0x2d7cb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x2D7CACu, 0x2D7CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7CB4u;
label_2d7cb4:
    // 0x2d7cb4: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2d7cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2d7cb8: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x2d7cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2d7cbc: 0x24c65ce0  addiu       $a2, $a2, 0x5CE0
    ctx->pc = 0x2d7cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23776));
    // 0x2d7cc0: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2d7cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_2d7cc4:
    // 0x2d7cc4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2d7cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2d7cc8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2d7cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2d7ccc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2d7cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2d7cd0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2d7cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2d7cd4: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x2d7cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x2d7cd8: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2d7cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x2d7cdc: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D7CDCu;
    {
        const bool branch_taken_0x2d7cdc = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2D7CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7CDCu;
        // 0x2d7ce0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7cdc) {
            ctx->pc = 0x2D7CC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7cc4;
        }
    }
    ctx->pc = 0x2D7CE4u;
    // 0x2d7ce4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d7ce4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7ce8: 0x27b100b0  addiu       $s1, $sp, 0xB0
    ctx->pc = 0x2d7ce8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2d7cec: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x2d7cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d7cf0:
    // 0x2d7cf0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2d7cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2d7cf4: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x2d7cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2d7cf8: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x2d7cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2d7cfc: 0xc06df0c  jal         func_1B7C30
    ctx->pc = 0x2D7CFCu;
    SET_GPR_U32(ctx, 31, 0x2D7D04u);
    ctx->pc = 0x2D7D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7CFCu;
    // 0x2d7d00: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7C30u, 0x2D7CFCu, 0x2D7D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7D04u;
label_2d7d04:
    // 0x2d7d04: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2d7d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2d7d08: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d7d08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d7d0c: 0x2a42000e  slti        $v0, $s2, 0xE
    ctx->pc = 0x2d7d0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2d7d10: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x2d7d10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x2d7d14: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2D7D14u;
    {
        const bool branch_taken_0x2d7d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D14u;
        // 0x2d7d18: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7d14) {
            ctx->pc = 0x2D7CF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7cf0;
        }
    }
    ctx->pc = 0x2D7D1Cu;
    // 0x2d7d1c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d7d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d7d20: 0x8e840088  lw          $a0, 0x88($s4)
    ctx->pc = 0x2d7d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 136)));
    // 0x2d7d24: 0x24425f68  addiu       $v0, $v0, 0x5F68
    ctx->pc = 0x2d7d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24424));
    // 0x2d7d28: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x2d7d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x2d7d2c: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x2d7d2cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d7d30: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D7D30u;
    SET_GPR_U32(ctx, 31, 0x2D7D38u);
    ctx->pc = 0x2D7D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7D30u;
    // 0x2d7d34: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D7D30u, 0x2D7D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7D38u;
label_2d7d38:
    // 0x2d7d38: 0x8e8600f0  lw          $a2, 0xF0($s4)
    ctx->pc = 0x2d7d38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 240)));
    // 0x2d7d3c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d7d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d7d40: 0x8e8700f4  lw          $a3, 0xF4($s4)
    ctx->pc = 0x2d7d40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 244)));
    // 0x2d7d44: 0xc0b3648  jal         func_2CD920
    ctx->pc = 0x2D7D44u;
    SET_GPR_U32(ctx, 31, 0x2D7D4Cu);
    ctx->pc = 0x2D7D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7D44u;
    // 0x2d7d48: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD920u, 0x2D7D44u, 0x2D7D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7D4Cu;
label_2d7d4c:
    // 0x2d7d4c: 0xae820054  sw          $v0, 0x54($s4)
    ctx->pc = 0x2d7d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 84), GPR_U32(ctx, 2));
    // 0x2d7d50: 0xc68c003c  lwc1        $f12, 0x3C($s4)
    ctx->pc = 0x2d7d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2d7d54: 0xc0b35cc  jal         func_2CD730
    ctx->pc = 0x2D7D54u;
    SET_GPR_U32(ctx, 31, 0x2D7D5Cu);
    ctx->pc = 0x2D7D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7D54u;
    // 0x2d7d58: 0x8e840054  lw          $a0, 0x54($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD730u, 0x2D7D54u, 0x2D7D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7D5Cu;
label_2d7d5c:
    // 0x2d7d5c: 0x8e840054  lw          $a0, 0x54($s4)
    ctx->pc = 0x2d7d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 84)));
    // 0x2d7d60: 0x26851944  addiu       $a1, $s4, 0x1944
    ctx->pc = 0x2d7d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 6468));
    // 0x2d7d64: 0xc0b3588  jal         func_2CD620
    ctx->pc = 0x2D7D64u;
    SET_GPR_U32(ctx, 31, 0x2D7D6Cu);
    ctx->pc = 0x2D7D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7D64u;
    // 0x2d7d68: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD620u, 0x2D7D64u, 0x2D7D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7D6Cu;
label_2d7d6c:
    // 0x2d7d6c: 0x8e840054  lw          $a0, 0x54($s4)
    ctx->pc = 0x2d7d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 84)));
    // 0x2d7d70: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2d7d70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2d7d74: 0xc0b35d4  jal         func_2CD750
    ctx->pc = 0x2D7D74u;
    SET_GPR_U32(ctx, 31, 0x2D7D7Cu);
    ctx->pc = 0x2D7D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7D74u;
    // 0x2d7d78: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD750u, 0x2D7D74u, 0x2D7D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7D7Cu;
label_2d7d7c:
    // 0x2d7d7c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x2d7d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2d7d80: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2d7d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2d7d84: 0xa283004e  sb          $v1, 0x4E($s4)
    ctx->pc = 0x2d7d84u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 78), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d7d88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d7d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7d8c: 0xa283004d  sb          $v1, 0x4D($s4)
    ctx->pc = 0x2d7d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 77), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d7d90: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x2d7d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7d94: 0xa283004c  sb          $v1, 0x4C($s4)
    ctx->pc = 0x2d7d94u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 76), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d7d98: 0xa282004f  sb          $v0, 0x4F($s4)
    ctx->pc = 0x2d7d98u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 79), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d7d9c: 0xa2820052  sb          $v0, 0x52($s4)
    ctx->pc = 0x2d7d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 82), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d7da0: 0xa2820051  sb          $v0, 0x51($s4)
    ctx->pc = 0x2d7da0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 81), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d7da4: 0xa2820050  sb          $v0, 0x50($s4)
    ctx->pc = 0x2d7da4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 80), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d7da8: 0xa2820053  sb          $v0, 0x53($s4)
    ctx->pc = 0x2d7da8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 83), (uint8_t)GPR_U32(ctx, 2));
label_2d7dac:
    // 0x2d7dac: 0xc0b27e8  jal         func_2C9FA0
    ctx->pc = 0x2D7DACu;
    SET_GPR_U32(ctx, 31, 0x2D7DB4u);
    ctx->pc = 0x2D7DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7DACu;
    // 0x2d7db0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9FA0u, 0x2D7DACu, 0x2D7DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7DB4u;
label_2d7db4:
    // 0x2d7db4: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x2d7db4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    // 0x2d7db8: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x2d7db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x2d7dbc: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2D7DBCu;
    SET_GPR_U32(ctx, 31, 0x2D7DC4u);
    ctx->pc = 0x2D7DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7DBCu;
    // 0x2d7dc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2D7DBCu, 0x2D7DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7DC4u;
label_2d7dc4:
    // 0x2d7dc4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d7dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2d7dc8: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2d7dc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d7dcc: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D7DCCu;
    {
        const bool branch_taken_0x2d7dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7DCCu;
        // 0x2d7dd0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7dcc) {
            ctx->pc = 0x2D7DACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7dac;
        }
    }
    ctx->pc = 0x2D7DD4u;
    // 0x2d7dd4: 0xc0b27e8  jal         func_2C9FA0
    ctx->pc = 0x2D7DD4u;
    SET_GPR_U32(ctx, 31, 0x2D7DDCu);
    ctx->pc = 0x2D7DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7DD4u;
    // 0x2d7dd8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9FA0u, 0x2D7DD4u, 0x2D7DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7DDCu;
label_2d7ddc:
    // 0x2d7ddc: 0xae820060  sw          $v0, 0x60($s4)
    ctx->pc = 0x2d7ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 96), GPR_U32(ctx, 2));
    // 0x2d7de0: 0xc681003c  lwc1        $f1, 0x3C($s4)
    ctx->pc = 0x2d7de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d7de4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2d7de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2d7de8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d7de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d7dec: 0x8e840060  lw          $a0, 0x60($s4)
    ctx->pc = 0x2d7decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x2d7df0: 0xc0b2690  jal         func_2C9A40
    ctx->pc = 0x2D7DF0u;
    SET_GPR_U32(ctx, 31, 0x2D7DF8u);
    ctx->pc = 0x2D7DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7DF0u;
    // 0x2d7df4: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A40u, 0x2D7DF0u, 0x2D7DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7DF8u;
label_2d7df8:
    // 0x2d7df8: 0x8e840060  lw          $a0, 0x60($s4)
    ctx->pc = 0x2d7df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x2d7dfc: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2D7DFCu;
    SET_GPR_U32(ctx, 31, 0x2D7E04u);
    ctx->pc = 0x2D7E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7DFCu;
    // 0x2d7e00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2D7DFCu, 0x2D7E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7E04u;
label_2d7e04:
    // 0x2d7e04: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x2D7E04u;
    SET_GPR_U32(ctx, 31, 0x2D7E0Cu);
    ctx->pc = 0x2D7E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7E04u;
    // 0x2d7e08: 0x8e84761c  lw          $a0, 0x761C($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 30236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x2D7E04u, 0x2D7E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7E0Cu;
label_2d7e0c:
    // 0x2d7e0c: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x2d7e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
    // 0x2d7e10: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2D7E10u;
    {
        const bool branch_taken_0x2d7e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7E10u;
        // 0x2d7e14: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7e10) {
            ctx->pc = 0x2D7EA8u;
            goto label_2d7ea8;
        }
    }
    ctx->pc = 0x2D7E18u;
label_2d7e18:
    // 0x2d7e18: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x2D7E18u;
    SET_GPR_U32(ctx, 31, 0x2D7E20u);
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x2D7E18u, 0x2D7E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7E20u;
label_2d7e20:
    // 0x2d7e20: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2d7e20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7e24: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2d7e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7e28: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x2D7E28u;
    SET_GPR_U32(ctx, 31, 0x2D7E30u);
    ctx->pc = 0x2D7E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7E28u;
    // 0x2d7e2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x2D7E28u, 0x2D7E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7E30u;
label_2d7e30:
    // 0x2d7e30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d7e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7e34: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2D7E34u;
    SET_GPR_U32(ctx, 31, 0x2D7E3Cu);
    ctx->pc = 0x2D7E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7E34u;
    // 0x2d7e38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2D7E34u, 0x2D7E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7E3Cu;
label_2d7e3c:
    // 0x2d7e3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d7e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7e40: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2D7E40u;
    SET_GPR_U32(ctx, 31, 0x2D7E48u);
    ctx->pc = 0x2D7E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7E40u;
    // 0x2d7e44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2D7E40u, 0x2D7E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7E48u;
label_2d7e48:
    // 0x2d7e48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d7e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7e4c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D7E4Cu;
    SET_GPR_U32(ctx, 31, 0x2D7E54u);
    ctx->pc = 0x2D7E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7E4Cu;
    // 0x2d7e50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D7E4Cu, 0x2D7E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7E54u;
label_2d7e54:
    // 0x2d7e54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d7e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7e58: 0xc073818  jal         func_1CE060
    ctx->pc = 0x2D7E58u;
    SET_GPR_U32(ctx, 31, 0x2D7E60u);
    ctx->pc = 0x2D7E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7E58u;
    // 0x2d7e5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE060u, 0x2D7E58u, 0x2D7E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7E60u;
label_2d7e60:
    // 0x2d7e60: 0x1000ff29  b           . + 4 + (-0xD7 << 2)
    ctx->pc = 0x2D7E60u;
    {
        const bool branch_taken_0x2d7e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7E60u;
        // 0x2d7e64: 0xae33006c  sw          $s3, 0x6C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7e60) {
            ctx->pc = 0x2D7B08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7b08;
        }
    }
    ctx->pc = 0x2D7E68u;
label_2d7e68:
    // 0x2d7e68: 0xae90008c  sw          $s0, 0x8C($s4)
    ctx->pc = 0x2d7e68u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 140), GPR_U32(ctx, 16));
    // 0x2d7e6c: 0x8e82008c  lw          $v0, 0x8C($s4)
    ctx->pc = 0x2d7e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 140)));
    // 0x2d7e70: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2d7e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d7e74: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x2D7E74u;
    SET_GPR_U32(ctx, 31, 0x2D7E7Cu);
    ctx->pc = 0x2D7E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7E74u;
    // 0x2d7e78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x2D7E74u, 0x2D7E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7E7Cu;
label_2d7e7c:
    // 0x2d7e7c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d7e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d7e80: 0x8e840088  lw          $a0, 0x88($s4)
    ctx->pc = 0x2d7e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 136)));
    // 0x2d7e84: 0x24425f74  addiu       $v0, $v0, 0x5F74
    ctx->pc = 0x2d7e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24436));
    // 0x2d7e88: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x2d7e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x2d7e8c: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x2d7e8cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d7e90: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D7E90u;
    SET_GPR_U32(ctx, 31, 0x2D7E98u);
    ctx->pc = 0x2D7E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7E90u;
    // 0x2d7e94: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D7E90u, 0x2D7E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7E98u;
label_2d7e98:
    // 0x2d7e98: 0x56e0ff65  bnel        $s7, $zero, . + 4 + (-0x9B << 2)
    ctx->pc = 0x2D7E98u;
    {
        const bool branch_taken_0x2d7e98 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d7e98) {
            ctx->pc = 0x2D7E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D7E98u;
            // 0x2d7e9c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7C30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7c30;
        }
    }
    ctx->pc = 0x2D7EA0u;
    // 0x2d7ea0: 0x1000ff5f  b           . + 4 + (-0xA1 << 2)
    ctx->pc = 0x2D7EA0u;
    {
        const bool branch_taken_0x2d7ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7EA0u;
        // 0x2d7ea4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7ea0) {
            ctx->pc = 0x2D7C20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d7c20;
        }
    }
    ctx->pc = 0x2D7EA8u;
label_2d7ea8:
    // 0x2d7ea8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2d7ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2d7eac: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2d7eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2d7eb0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x2d7eb0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2d7eb4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2d7eb4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2d7eb8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2d7eb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d7ebc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2d7ebcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d7ec0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2d7ec0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d7ec4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2d7ec4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d7ec8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2d7ec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d7ecc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2d7eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d7ed0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d7ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d7ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D7ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D7ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7ED4u;
        // 0x2d7ed8: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D7EDCu;
    // 0x2d7edc: 0x0  nop
    ctx->pc = 0x2d7edcu;
    // NOP
    ctx->pc = 0x2d7ee0u;
}
