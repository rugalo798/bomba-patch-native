#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D2960
// Address: 0x8d2960 - 0x8d3008
void title_sub_008D2960_0x8d2960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D2960_0x8d2960");
#endif

    switch (ctx->pc) {
        case 0x8d2998u: goto label_8d2998;
        case 0x8d29ecu: goto label_8d29ec;
        case 0x8d2a30u: goto label_8d2a30;
        case 0x8d2a84u: goto label_8d2a84;
        case 0x8d2ac0u: goto label_8d2ac0;
        case 0x8d2b14u: goto label_8d2b14;
        case 0x8d2b50u: goto label_8d2b50;
        case 0x8d2ba4u: goto label_8d2ba4;
        case 0x8d2be0u: goto label_8d2be0;
        case 0x8d2c34u: goto label_8d2c34;
        case 0x8d2c70u: goto label_8d2c70;
        case 0x8d2cc4u: goto label_8d2cc4;
        case 0x8d2cf8u: goto label_8d2cf8;
        case 0x8d2d4cu: goto label_8d2d4c;
        case 0x8d2d88u: goto label_8d2d88;
        case 0x8d2ddcu: goto label_8d2ddc;
        case 0x8d2e18u: goto label_8d2e18;
        case 0x8d2e6cu: goto label_8d2e6c;
        case 0x8d2ea8u: goto label_8d2ea8;
        case 0x8d2efcu: goto label_8d2efc;
        case 0x8d2f28u: goto label_8d2f28;
        case 0x8d2f58u: goto label_8d2f58;
        case 0x8d2fa8u: goto label_8d2fa8;
        case 0x8d2ff0u: goto label_8d2ff0;
        case 0x8d2ff8u: goto label_8d2ff8;
        default: break;
    }

    ctx->pc = 0x8d2960u;

    // 0x8d2960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d2960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8d2964: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x8d2964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d2968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8d296c: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x8d296cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2970: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d2970u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2974: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d2974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2978: 0x210bc  dsll32      $v0, $v0, 2
    ctx->pc = 0x8d2978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 2));
    // 0x8d297c: 0x2463ffde  addiu       $v1, $v1, -0x22
    ctx->pc = 0x8d297cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967262));
    // 0x8d2980: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d2980u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d2984: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d2984u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2988: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D2988u;
    {
        const bool branch_taken_0x8d2988 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2988u;
        // 0x8d298c: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2988) {
            ctx->pc = 0x8D29ECu;
            goto label_8d29ec;
        }
    }
    ctx->pc = 0x8D2990u;
    // 0x8d2990: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d2990u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d2994: 0xdcc90008  ld          $t1, 0x8($a2)
    ctx->pc = 0x8d2994u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 8)));
label_8d2998:
    // 0x8d2998: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d2998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d299c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d299cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d29a0: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d29a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d29a4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d29a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d29a8: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d29a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d29ac: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d29acu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d29b0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d29b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d29b4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d29b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d29b8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d29b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d29bc: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d29bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d29c0: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d29c0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x8d29c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D29C4u;
    {
        const bool branch_taken_0x8d29c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D29C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D29C4u;
        // 0x8d29c8: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d29c4) {
            ctx->pc = 0x8D29D4u;
            goto label_8d29d4;
        }
    }
    ctx->pc = 0x8D29CCu;
    // 0x8d29cc: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d29ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d29d0: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d29d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d29d4:
    // 0x8d29d4: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d29d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d29d8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d29d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d29dc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D29DCu;
    {
        const bool branch_taken_0x8d29dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D29E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D29DCu;
        // 0x8d29e0: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d29dc) {
            ctx->pc = 0x8D2998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2998;
        }
    }
    ctx->pc = 0x8D29E4u;
    // 0x8d29e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D29E4u;
    {
        const bool branch_taken_0x8d29e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D29E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D29E4u;
        // 0x8d29e8: 0xdcc20000  ld          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d29e4) {
            ctx->pc = 0x8D29F4u;
            goto label_8d29f4;
        }
    }
    ctx->pc = 0x8D29ECu;
label_8d29ec:
    // 0x8d29ec: 0xdcc90008  ld          $t1, 0x8($a2)
    ctx->pc = 0x8d29ecu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x8d29f0: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d29f0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_8d29f4:
    // 0x8d29f4: 0x65270022  daddiu      $a3, $t1, 0x22
    ctx->pc = 0x8d29f4u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)34);
    // 0x8d29f8: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d29f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d29fc: 0x22f7e  dsrl32      $a1, $v0, 29
    ctx->pc = 0x8d29fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 29));
    // 0x8d2a00: 0xfcc70008  sd          $a3, 0x8($a2)
    ctx->pc = 0x8d2a00u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 7));
    // 0x8d2a04: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x8d2a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x8d2a08: 0x210f8  dsll        $v0, $v0, 3
    ctx->pc = 0x8d2a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 3);
    // 0x8d2a0c: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d2a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d2a10: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d2a10u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2a14: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x8D2A14u;
    {
        const bool branch_taken_0x8d2a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2A14u;
        // 0x8d2a18: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2a14) {
            ctx->pc = 0x8D2A84u;
            goto label_8d2a84;
        }
    }
    ctx->pc = 0x8D2A1Cu;
    // 0x8d2a1c: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d2a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d2a20: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x8d2a20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2a24: 0x57882  srl         $t7, $a1, 2
    ctx->pc = 0x8d2a24u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x8d2a28: 0x57780  sll         $t6, $a1, 30
    ctx->pc = 0x8d2a28u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 30));
    // 0x8d2a2c: 0x0  nop
    ctx->pc = 0x8d2a2cu;
    // NOP
label_8d2a30:
    // 0x8d2a30: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d2a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d2a34: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d2a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d2a38: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d2a38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2a3c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d2a3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d2a40: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d2a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d2a44: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d2a44u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2a48: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d2a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d2a4c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d2a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d2a50: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d2a50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d2a54: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d2a54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d2a58: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d2a58u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x8d2a5c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2A5Cu;
    {
        const bool branch_taken_0x8d2a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2A5Cu;
        // 0x8d2a60: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2a5c) {
            ctx->pc = 0x8D2A6Cu;
            goto label_8d2a6c;
        }
    }
    ctx->pc = 0x8D2A64u;
    // 0x8d2a64: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d2a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d2a68: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d2a68u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d2a6c:
    // 0x8d2a6c: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d2a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2a70: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2a70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2a74: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D2A74u;
    {
        const bool branch_taken_0x8d2a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2A74u;
        // 0x8d2a78: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2a74) {
            ctx->pc = 0x8D2A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2a30;
        }
    }
    ctx->pc = 0x8D2A7Cu;
    // 0x8d2a7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8D2A7Cu;
    {
        const bool branch_taken_0x8d2a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2A7Cu;
        // 0x8d2a80: 0xdcc20000  ld          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2a7c) {
            ctx->pc = 0x8D2A94u;
            goto label_8d2a94;
        }
    }
    ctx->pc = 0x8D2A84u;
label_8d2a84:
    // 0x8d2a84: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x8d2a84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2a88: 0x57882  srl         $t7, $a1, 2
    ctx->pc = 0x8d2a88u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x8d2a8c: 0x57780  sll         $t6, $a1, 30
    ctx->pc = 0x8d2a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 30));
    // 0x8d2a90: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d2a90u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_8d2a94:
    // 0x8d2a94: 0x65250003  daddiu      $a1, $t1, 0x3
    ctx->pc = 0x8d2a94u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)3);
    // 0x8d2a98: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d2a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2a9c: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d2a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d2aa0: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x8d2aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x8d2aa4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d2aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d2aa8: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d2aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d2aac: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d2aacu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2ab0: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D2AB0u;
    {
        const bool branch_taken_0x8d2ab0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2AB0u;
        // 0x8d2ab4: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2ab0) {
            ctx->pc = 0x8D2B14u;
            goto label_8d2b14;
        }
    }
    ctx->pc = 0x8D2AB8u;
    // 0x8d2ab8: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d2ab8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d2abc: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2abcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d2ac0:
    // 0x8d2ac0: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d2ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d2ac4: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d2ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d2ac8: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d2ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2acc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d2accu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d2ad0: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d2ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d2ad4: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d2ad4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2ad8: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d2ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d2adc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d2adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d2ae0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d2ae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d2ae4: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d2ae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d2ae8: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d2ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x8d2aec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2AECu;
    {
        const bool branch_taken_0x8d2aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2AECu;
        // 0x8d2af0: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2aec) {
            ctx->pc = 0x8D2AFCu;
            goto label_8d2afc;
        }
    }
    ctx->pc = 0x8D2AF4u;
    // 0x8d2af4: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d2af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d2af8: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d2af8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d2afc:
    // 0x8d2afc: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d2afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2b00: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2b00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2b04: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D2B04u;
    {
        const bool branch_taken_0x8d2b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2B04u;
        // 0x8d2b08: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2b04) {
            ctx->pc = 0x8D2AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2ac0;
        }
    }
    ctx->pc = 0x8D2B0Cu;
    // 0x8d2b0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2B0Cu;
    {
        const bool branch_taken_0x8d2b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2B0Cu;
        // 0x8d2b10: 0xdcc20000  ld          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2b0c) {
            ctx->pc = 0x8D2B1Cu;
            goto label_8d2b1c;
        }
    }
    ctx->pc = 0x8D2B14u;
label_8d2b14:
    // 0x8d2b14: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2b14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2b18: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d2b18u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_8d2b1c:
    // 0x8d2b1c: 0x65250001  daddiu      $a1, $t1, 0x1
    ctx->pc = 0x8d2b1cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)1);
    // 0x8d2b20: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d2b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2b24: 0x23c7e  dsrl32      $a3, $v0, 17
    ctx->pc = 0x8d2b24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) >> (32 + 17));
    // 0x8d2b28: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x8d2b28u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x8d2b2c: 0x2463fff1  addiu       $v1, $v1, -0xF
    ctx->pc = 0x8d2b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967281));
    // 0x8d2b30: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x8d2b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x8d2b34: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d2b34u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d2b38: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d2b38u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2b3c: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D2B3Cu;
    {
        const bool branch_taken_0x8d2b3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2B3Cu;
        // 0x8d2b40: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2b3c) {
            ctx->pc = 0x8D2BA4u;
            goto label_8d2ba4;
        }
    }
    ctx->pc = 0x8D2B44u;
    // 0x8d2b44: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d2b44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d2b48: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2b48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2b4c: 0x75bc0  sll         $t3, $a3, 15
    ctx->pc = 0x8d2b4cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 7), 15));
label_8d2b50:
    // 0x8d2b50: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d2b50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d2b54: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d2b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d2b58: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d2b58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2b5c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d2b5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d2b60: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d2b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d2b64: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d2b64u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2b68: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d2b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d2b6c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d2b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d2b70: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d2b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d2b74: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d2b74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d2b78: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d2b78u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x8d2b7c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2B7Cu;
    {
        const bool branch_taken_0x8d2b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2B7Cu;
        // 0x8d2b80: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2b7c) {
            ctx->pc = 0x8D2B8Cu;
            goto label_8d2b8c;
        }
    }
    ctx->pc = 0x8D2B84u;
    // 0x8d2b84: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d2b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d2b88: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d2b88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d2b8c:
    // 0x8d2b8c: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d2b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2b90: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2b90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2b94: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D2B94u;
    {
        const bool branch_taken_0x8d2b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2B94u;
        // 0x8d2b98: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2b94) {
            ctx->pc = 0x8D2B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2b50;
        }
    }
    ctx->pc = 0x8D2B9Cu;
    // 0x8d2b9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D2B9Cu;
    {
        const bool branch_taken_0x8d2b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2B9Cu;
        // 0x8d2ba0: 0xdcc20000  ld          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2b9c) {
            ctx->pc = 0x8D2BB0u;
            goto label_8d2bb0;
        }
    }
    ctx->pc = 0x8D2BA4u;
label_8d2ba4:
    // 0x8d2ba4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2ba4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2ba8: 0x75bc0  sll         $t3, $a3, 15
    ctx->pc = 0x8d2ba8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 7), 15));
    // 0x8d2bac: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d2bacu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_8d2bb0:
    // 0x8d2bb0: 0x6525000f  daddiu      $a1, $t1, 0xF
    ctx->pc = 0x8d2bb0u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)15);
    // 0x8d2bb4: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d2bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2bb8: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d2bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d2bbc: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x8d2bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x8d2bc0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d2bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d2bc4: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d2bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d2bc8: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d2bc8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2bcc: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D2BCCu;
    {
        const bool branch_taken_0x8d2bcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2BCCu;
        // 0x8d2bd0: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2bcc) {
            ctx->pc = 0x8D2C34u;
            goto label_8d2c34;
        }
    }
    ctx->pc = 0x8D2BD4u;
    // 0x8d2bd4: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d2bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d2bd8: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2bd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2bdc: 0x0  nop
    ctx->pc = 0x8d2bdcu;
    // NOP
label_8d2be0:
    // 0x8d2be0: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d2be0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d2be4: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d2be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d2be8: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d2be8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2bec: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d2becu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d2bf0: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d2bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d2bf4: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d2bf4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2bf8: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d2bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d2bfc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d2bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d2c00: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d2c00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d2c04: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d2c04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d2c08: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d2c08u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x8d2c0c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2C0Cu;
    {
        const bool branch_taken_0x8d2c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2C0Cu;
        // 0x8d2c10: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2c0c) {
            ctx->pc = 0x8D2C1Cu;
            goto label_8d2c1c;
        }
    }
    ctx->pc = 0x8D2C14u;
    // 0x8d2c14: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d2c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d2c18: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d2c18u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d2c1c:
    // 0x8d2c1c: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d2c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2c20: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2c20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2c24: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D2C24u;
    {
        const bool branch_taken_0x8d2c24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2C24u;
        // 0x8d2c28: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2c24) {
            ctx->pc = 0x8D2BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2be0;
        }
    }
    ctx->pc = 0x8D2C2Cu;
    // 0x8d2c2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2C2Cu;
    {
        const bool branch_taken_0x8d2c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2C2Cu;
        // 0x8d2c30: 0xdcc20000  ld          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2c2c) {
            ctx->pc = 0x8D2C3Cu;
            goto label_8d2c3c;
        }
    }
    ctx->pc = 0x8D2C34u;
label_8d2c34:
    // 0x8d2c34: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2c34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2c38: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d2c38u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_8d2c3c:
    // 0x8d2c3c: 0x65250001  daddiu      $a1, $t1, 0x1
    ctx->pc = 0x8d2c3cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)1);
    // 0x8d2c40: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d2c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2c44: 0x2c47e  dsrl32      $t8, $v0, 17
    ctx->pc = 0x8d2c44u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) >> (32 + 17));
    // 0x8d2c48: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x8d2c48u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x8d2c4c: 0x2463fff1  addiu       $v1, $v1, -0xF
    ctx->pc = 0x8d2c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967281));
    // 0x8d2c50: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x8d2c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x8d2c54: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d2c54u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d2c58: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d2c58u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2c5c: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D2C5Cu;
    {
        const bool branch_taken_0x8d2c5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2C5Cu;
        // 0x8d2c60: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2c5c) {
            ctx->pc = 0x8D2CC4u;
            goto label_8d2cc4;
        }
    }
    ctx->pc = 0x8D2C64u;
    // 0x8d2c64: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d2c64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d2c68: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2c68u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2c6c: 0x0  nop
    ctx->pc = 0x8d2c6cu;
    // NOP
label_8d2c70:
    // 0x8d2c70: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d2c70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d2c74: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d2c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d2c78: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d2c78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2c7c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d2c7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d2c80: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d2c80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d2c84: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d2c84u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2c88: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d2c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d2c8c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d2c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d2c90: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d2c90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d2c94: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d2c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d2c98: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d2c98u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x8d2c9c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2C9Cu;
    {
        const bool branch_taken_0x8d2c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2C9Cu;
        // 0x8d2ca0: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2c9c) {
            ctx->pc = 0x8D2CACu;
            goto label_8d2cac;
        }
    }
    ctx->pc = 0x8D2CA4u;
    // 0x8d2ca4: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d2ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d2ca8: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d2ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d2cac:
    // 0x8d2cac: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d2cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2cb0: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2cb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2cb4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D2CB4u;
    {
        const bool branch_taken_0x8d2cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2CB4u;
        // 0x8d2cb8: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2cb4) {
            ctx->pc = 0x8D2C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2c70;
        }
    }
    ctx->pc = 0x8D2CBCu;
    // 0x8d2cbc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2CBCu;
    {
        const bool branch_taken_0x8d2cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2CBCu;
        // 0x8d2cc0: 0xdcc20000  ld          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2cbc) {
            ctx->pc = 0x8D2CCCu;
            goto label_8d2ccc;
        }
    }
    ctx->pc = 0x8D2CC4u;
label_8d2cc4:
    // 0x8d2cc4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2cc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2cc8: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d2cc8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_8d2ccc:
    // 0x8d2ccc: 0x6525000f  daddiu      $a1, $t1, 0xF
    ctx->pc = 0x8d2cccu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)15);
    // 0x8d2cd0: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d2cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2cd4: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x8d2cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x8d2cd8: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x8d2cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x8d2cdc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8d2cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8d2ce0: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d2ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d2ce4: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d2ce4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2ce8: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D2CE8u;
    {
        const bool branch_taken_0x8d2ce8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2CE8u;
        // 0x8d2cec: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2ce8) {
            ctx->pc = 0x8D2D4Cu;
            goto label_8d2d4c;
        }
    }
    ctx->pc = 0x8D2CF0u;
    // 0x8d2cf0: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d2cf0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d2cf4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2cf4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d2cf8:
    // 0x8d2cf8: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d2cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d2cfc: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d2cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d2d00: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d2d00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2d04: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d2d04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d2d08: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d2d08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d2d0c: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d2d0cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2d10: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d2d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d2d14: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d2d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d2d18: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d2d18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d2d1c: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d2d1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d2d20: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d2d20u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x8d2d24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2D24u;
    {
        const bool branch_taken_0x8d2d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2D24u;
        // 0x8d2d28: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2d24) {
            ctx->pc = 0x8D2D34u;
            goto label_8d2d34;
        }
    }
    ctx->pc = 0x8D2D2Cu;
    // 0x8d2d2c: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d2d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d2d30: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d2d30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d2d34:
    // 0x8d2d34: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d2d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2d38: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2d38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2d3c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D2D3Cu;
    {
        const bool branch_taken_0x8d2d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2D3Cu;
        // 0x8d2d40: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2d3c) {
            ctx->pc = 0x8D2CF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2cf8;
        }
    }
    ctx->pc = 0x8D2D44u;
    // 0x8d2d44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2D44u;
    {
        const bool branch_taken_0x8d2d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2D44u;
        // 0x8d2d48: 0xdcc20000  ld          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2d44) {
            ctx->pc = 0x8D2D54u;
            goto label_8d2d54;
        }
    }
    ctx->pc = 0x8D2D4Cu;
label_8d2d4c:
    // 0x8d2d4c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2d4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2d50: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d2d50u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_8d2d54:
    // 0x8d2d54: 0x65250001  daddiu      $a1, $t1, 0x1
    ctx->pc = 0x8d2d54u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)1);
    // 0x8d2d58: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d2d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2d5c: 0x255fe  dsrl32      $t2, $v0, 23
    ctx->pc = 0x8d2d5cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) >> (32 + 23));
    // 0x8d2d60: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x8d2d60u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x8d2d64: 0x2463fff7  addiu       $v1, $v1, -0x9
    ctx->pc = 0x8d2d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967287));
    // 0x8d2d68: 0x21278  dsll        $v0, $v0, 9
    ctx->pc = 0x8d2d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 9);
    // 0x8d2d6c: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d2d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d2d70: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d2d70u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2d74: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D2D74u;
    {
        const bool branch_taken_0x8d2d74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2D74u;
        // 0x8d2d78: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2d74) {
            ctx->pc = 0x8D2DDCu;
            goto label_8d2ddc;
        }
    }
    ctx->pc = 0x8D2D7Cu;
    // 0x8d2d7c: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d2d7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d2d80: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2d80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2d84: 0x0  nop
    ctx->pc = 0x8d2d84u;
    // NOP
label_8d2d88:
    // 0x8d2d88: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d2d88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d2d8c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d2d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d2d90: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d2d90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2d94: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d2d94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d2d98: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d2d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d2d9c: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d2d9cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2da0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d2da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d2da4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d2da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d2da8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d2da8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d2dac: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d2dacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d2db0: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d2db0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x8d2db4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2DB4u;
    {
        const bool branch_taken_0x8d2db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2DB4u;
        // 0x8d2db8: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2db4) {
            ctx->pc = 0x8D2DC4u;
            goto label_8d2dc4;
        }
    }
    ctx->pc = 0x8D2DBCu;
    // 0x8d2dbc: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d2dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d2dc0: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d2dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d2dc4:
    // 0x8d2dc4: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d2dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2dc8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2dc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2dcc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D2DCCu;
    {
        const bool branch_taken_0x8d2dcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2DCCu;
        // 0x8d2dd0: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2dcc) {
            ctx->pc = 0x8D2D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2d88;
        }
    }
    ctx->pc = 0x8D2DD4u;
    // 0x8d2dd4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2DD4u;
    {
        const bool branch_taken_0x8d2dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2DD4u;
        // 0x8d2dd8: 0xadaa0000  sw          $t2, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2dd4) {
            ctx->pc = 0x8D2DE4u;
            goto label_8d2de4;
        }
    }
    ctx->pc = 0x8D2DDCu;
label_8d2ddc:
    // 0x8d2ddc: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2ddcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2de0: 0xadaa0000  sw          $t2, 0x0($t5)
    ctx->pc = 0x8d2de0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 10));
label_8d2de4:
    // 0x8d2de4: 0x65250009  daddiu      $a1, $t1, 0x9
    ctx->pc = 0x8d2de4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)9);
    // 0x8d2de8: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d2de8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2dec: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d2decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2df0: 0x217b8  dsll        $v0, $v0, 30
    ctx->pc = 0x8d2df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 30);
    // 0x8d2df4: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x8d2df4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x8d2df8: 0x2463ffe2  addiu       $v1, $v1, -0x1E
    ctx->pc = 0x8d2df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967266));
    // 0x8d2dfc: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d2dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d2e00: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d2e00u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2e04: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D2E04u;
    {
        const bool branch_taken_0x8d2e04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2E04u;
        // 0x8d2e08: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2e04) {
            ctx->pc = 0x8D2E6Cu;
            goto label_8d2e6c;
        }
    }
    ctx->pc = 0x8D2E0Cu;
    // 0x8d2e0c: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d2e0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d2e10: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2e10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2e14: 0x0  nop
    ctx->pc = 0x8d2e14u;
    // NOP
label_8d2e18:
    // 0x8d2e18: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d2e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d2e1c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d2e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d2e20: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d2e20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2e24: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d2e24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d2e28: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d2e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d2e2c: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d2e2cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2e30: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d2e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d2e34: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d2e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d2e38: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d2e38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d2e3c: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d2e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d2e40: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d2e40u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x8d2e44: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2E44u;
    {
        const bool branch_taken_0x8d2e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2E44u;
        // 0x8d2e48: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2e44) {
            ctx->pc = 0x8D2E54u;
            goto label_8d2e54;
        }
    }
    ctx->pc = 0x8D2E4Cu;
    // 0x8d2e4c: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d2e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d2e50: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d2e50u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d2e54:
    // 0x8d2e54: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d2e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2e58: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2e58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2e5c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D2E5Cu;
    {
        const bool branch_taken_0x8d2e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2E5Cu;
        // 0x8d2e60: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2e5c) {
            ctx->pc = 0x8D2E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2e18;
        }
    }
    ctx->pc = 0x8D2E64u;
    // 0x8d2e64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2E64u;
    {
        const bool branch_taken_0x8d2e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2E64u;
        // 0x8d2e68: 0xdcc20000  ld          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2e64) {
            ctx->pc = 0x8D2E74u;
            goto label_8d2e74;
        }
    }
    ctx->pc = 0x8D2E6Cu;
label_8d2e6c:
    // 0x8d2e6c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2e6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2e70: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d2e70u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_8d2e74:
    // 0x8d2e74: 0x6525001e  daddiu      $a1, $t1, 0x1E
    ctx->pc = 0x8d2e74u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)30);
    // 0x8d2e78: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d2e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2e7c: 0x2677e  dsrl32      $t4, $v0, 29
    ctx->pc = 0x8d2e7cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) >> (32 + 29));
    // 0x8d2e80: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x8d2e80u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x8d2e84: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x8d2e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x8d2e88: 0x210f8  dsll        $v0, $v0, 3
    ctx->pc = 0x8d2e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 3);
    // 0x8d2e8c: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d2e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d2e90: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d2e90u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2e94: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D2E94u;
    {
        const bool branch_taken_0x8d2e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2E94u;
        // 0x8d2e98: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2e94) {
            ctx->pc = 0x8D2EFCu;
            goto label_8d2efc;
        }
    }
    ctx->pc = 0x8D2E9Cu;
    // 0x8d2e9c: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d2e9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d2ea0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2ea0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2ea4: 0x0  nop
    ctx->pc = 0x8d2ea4u;
    // NOP
label_8d2ea8:
    // 0x8d2ea8: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d2ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d2eac: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d2eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d2eb0: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d2eb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2eb4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d2eb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d2eb8: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d2eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d2ebc: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d2ebcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2ec0: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d2ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d2ec4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d2ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d2ec8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d2ec8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d2ecc: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d2eccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d2ed0: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d2ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x8d2ed4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2ED4u;
    {
        const bool branch_taken_0x8d2ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2ED4u;
        // 0x8d2ed8: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2ed4) {
            ctx->pc = 0x8D2EE4u;
            goto label_8d2ee4;
        }
    }
    ctx->pc = 0x8D2EDCu;
    // 0x8d2edc: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d2edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d2ee0: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d2ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d2ee4:
    // 0x8d2ee4: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d2ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2ee8: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2ee8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2eec: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D2EECu;
    {
        const bool branch_taken_0x8d2eec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2EECu;
        // 0x8d2ef0: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2eec) {
            ctx->pc = 0x8D2EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2ea8;
        }
    }
    ctx->pc = 0x8D2EF4u;
    // 0x8d2ef4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2EF4u;
    {
        const bool branch_taken_0x8d2ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2EF4u;
        // 0x8d2ef8: 0x1cb1025  or          $v0, $t6, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2ef4) {
            ctx->pc = 0x8D2F04u;
            goto label_8d2f04;
        }
    }
    ctx->pc = 0x8D2EFCu;
label_8d2efc:
    // 0x8d2efc: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2efcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2f00: 0x1cb1025  or          $v0, $t6, $t3
    ctx->pc = 0x8d2f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
label_8d2f04:
    // 0x8d2f04: 0x65230003  daddiu      $v1, $t1, 0x3
    ctx->pc = 0x8d2f04u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)3);
    // 0x8d2f08: 0x581025  or          $v0, $v0, $t8
    ctx->pc = 0x8d2f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 24));
    // 0x8d2f0c: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x8d2f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x8d2f10: 0xada20004  sw          $v0, 0x4($t5)
    ctx->pc = 0x8d2f10u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 2));
    // 0x8d2f14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8d2f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2f18: 0x1180002a  beqz        $t4, . + 4 + (0x2A << 2)
    ctx->pc = 0x8D2F18u;
    {
        const bool branch_taken_0x8d2f18 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2F18u;
        // 0x8d2f1c: 0xadaf0008  sw          $t7, 0x8($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2f18) {
            ctx->pc = 0x8D2FC4u;
            goto label_8d2fc4;
        }
    }
    ctx->pc = 0x8D2F20u;
    // 0x8d2f20: 0x240b0038  addiu       $t3, $zero, 0x38
    ctx->pc = 0x8d2f20u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d2f24: 0x0  nop
    ctx->pc = 0x8d2f24u;
    // NOP
label_8d2f28:
    // 0x8d2f28: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d2f28u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2f2c: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d2f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2f30: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x8d2f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x8d2f34: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x8d2f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x8d2f38: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d2f38u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d2f3c: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d2f3cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2f40: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D2F40u;
    {
        const bool branch_taken_0x8d2f40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2F40u;
        // 0x8d2f44: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2f40) {
            ctx->pc = 0x8D2FA8u;
            goto label_8d2fa8;
        }
    }
    ctx->pc = 0x8D2F48u;
    // 0x8d2f48: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d2f48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d2f4c: 0x24aa0001  addiu       $t2, $a1, 0x1
    ctx->pc = 0x8d2f4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d2f50: 0xdcc90008  ld          $t1, 0x8($a2)
    ctx->pc = 0x8d2f50u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x8d2f54: 0x0  nop
    ctx->pc = 0x8d2f54u;
    // NOP
label_8d2f58:
    // 0x8d2f58: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x8d2f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d2f5c: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d2f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2f60: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x8d2f60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d2f64: 0xdcc50000  ld          $a1, 0x0($a2)
    ctx->pc = 0x8d2f64u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2f68: 0x1671023  subu        $v0, $t3, $a3
    ctx->pc = 0x8d2f68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x8d2f6c: 0x442014  dsllv       $a0, $a0, $v0
    ctx->pc = 0x8d2f6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d2f70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8d2f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8d2f74: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x8d2f74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x8d2f78: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x8d2f78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d2f7c: 0xfcc50000  sd          $a1, 0x0($a2)
    ctx->pc = 0x8d2f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 5));
    // 0x8d2f80: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2F80u;
    {
        const bool branch_taken_0x8d2f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2F80u;
        // 0x8d2f84: 0xacc30014  sw          $v1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2f80) {
            ctx->pc = 0x8D2F90u;
            goto label_8d2f90;
        }
    }
    ctx->pc = 0x8D2F88u;
    // 0x8d2f88: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d2f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d2f8c: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d2f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d2f90:
    // 0x8d2f90: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d2f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2f94: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2f94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2f98: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x8D2F98u;
    {
        const bool branch_taken_0x8d2f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2F98u;
        // 0x8d2f9c: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2f98) {
            ctx->pc = 0x8D2F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2f58;
        }
    }
    ctx->pc = 0x8D2FA0u;
    // 0x8d2fa0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8D2FA0u;
    {
        const bool branch_taken_0x8d2fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2FA0u;
        // 0x8d2fa4: 0x65230008  daddiu      $v1, $t1, 0x8 (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2fa0) {
            ctx->pc = 0x8D2FB4u;
            goto label_8d2fb4;
        }
    }
    ctx->pc = 0x8D2FA8u;
label_8d2fa8:
    // 0x8d2fa8: 0xdcc90008  ld          $t1, 0x8($a2)
    ctx->pc = 0x8d2fa8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x8d2fac: 0x24aa0001  addiu       $t2, $a1, 0x1
    ctx->pc = 0x8d2facu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d2fb0: 0x65230008  daddiu      $v1, $t1, 0x8
    ctx->pc = 0x8d2fb0u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)8);
label_8d2fb4:
    // 0x8d2fb4: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x8d2fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2fb8: 0xac102b  sltu        $v0, $a1, $t4
    ctx->pc = 0x8d2fb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x8d2fbc: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x8D2FBCu;
    {
        const bool branch_taken_0x8d2fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2FBCu;
        // 0x8d2fc0: 0xfcc30008  sd          $v1, 0x8($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2fbc) {
            ctx->pc = 0x8D2F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2f28;
        }
    }
    ctx->pc = 0x8D2FC4u;
label_8d2fc4:
    // 0x8d2fc4: 0x9cc20004  lwu         $v0, 0x4($a2)
    ctx->pc = 0x8d2fc4u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8d2fc8: 0x240301bb  addiu       $v1, $zero, 0x1BB
    ctx->pc = 0x8d2fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x8d2fcc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8d2fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8d2fd0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8d2fd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8d2fd4: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x8D2FD4u;
    {
        const bool branch_taken_0x8d2fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8d2fd4) {
            ctx->pc = 0x8D2FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D2FD4u;
            // 0x8d2fd8: 0xada0000c  sw          $zero, 0xC($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D2FF8u;
            goto label_8d2ff8;
        }
    }
    ctx->pc = 0x8D2FDCu;
    // 0x8d2fdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d2fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d2fe0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x8d2fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2fe4: 0xada2000c  sw          $v0, 0xC($t5)
    ctx->pc = 0x8d2fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 2));
    // 0x8d2fe8: 0xc2349e4  jal         func_8D2790
    ctx->pc = 0x8D2FE8u;
    SET_GPR_U32(ctx, 31, 0x8D2FF0u);
    ctx->pc = 0x8D2FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D2FE8u;
    // 0x8d2fec: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D2790u, 0x8D2FE8u, 0x8D2FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D2FF0u;
label_8d2ff0:
    // 0x8d2ff0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8D2FF0u;
    {
        const bool branch_taken_0x8d2ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2FF0u;
        // 0x8d2ff4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2ff0) {
            ctx->pc = 0x8D2FFCu;
            goto label_8d2ffc;
        }
    }
    ctx->pc = 0x8D2FF8u;
label_8d2ff8:
    // 0x8d2ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d2ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8d2ffc:
    // 0x8d2ffc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d2ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d3000: 0x3e00008  jr          $ra
    ctx->pc = 0x8D3000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D3004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D3000u;
        // 0x8d3004: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D3000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D3008u;
}
