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

// Function: sub_001ABA70
// Address: 0x1aba70 - 0x1abe80
void sub_001ABA70_0x1aba70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ABA70_0x1aba70");
#endif

    switch (ctx->pc) {
        case 0x1abb44u: goto label_1abb44;
        case 0x1abc10u: goto label_1abc10;
        case 0x1abc70u: goto label_1abc70;
        case 0x1abc94u: goto label_1abc94;
        case 0x1abcb0u: goto label_1abcb0;
        case 0x1abcc8u: goto label_1abcc8;
        case 0x1abcd8u: goto label_1abcd8;
        case 0x1abcf0u: goto label_1abcf0;
        case 0x1abcf8u: goto label_1abcf8;
        case 0x1abd00u: goto label_1abd00;
        case 0x1abd08u: goto label_1abd08;
        case 0x1abd94u: goto label_1abd94;
        case 0x1abda4u: goto label_1abda4;
        case 0x1abdf8u: goto label_1abdf8;
        case 0x1abe28u: goto label_1abe28;
        case 0x1abe44u: goto label_1abe44;
        default: break;
    }

    ctx->pc = 0x1aba70u;

    // 0x1aba70: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1aba70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1aba74: 0x3c022dd7  lui         $v0, 0x2DD7
    ctx->pc = 0x1aba74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11735 << 16));
    // 0x1aba78: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1aba78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1aba7c: 0x344795ac  ori         $a3, $v0, 0x95AC
    ctx->pc = 0x1aba7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38316);
    // 0x1aba80: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1aba80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1aba84: 0x3c025d54  lui         $v0, 0x5D54
    ctx->pc = 0x1aba84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23892 << 16));
    // 0x1aba88: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1aba88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1aba8c: 0x3443fc78  ori         $v1, $v0, 0xFC78
    ctx->pc = 0x1aba8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64632);
    // 0x1aba90: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1aba90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1aba94: 0x3c02f7b5  lui         $v0, 0xF7B5
    ctx->pc = 0x1aba94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63413 << 16));
    // 0x1aba98: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1aba98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1aba9c: 0x3446b641  ori         $a2, $v0, 0xB641
    ctx->pc = 0x1aba9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46657);
    // 0x1abaa0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1abaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1abaa4: 0x3c0278d5  lui         $v0, 0x78D5
    ctx->pc = 0x1abaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30933 << 16));
    // 0x1abaa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1abaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1abaac: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1abaacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abab0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1abab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1abab4: 0x34450165  ori         $a1, $v0, 0x165
    ctx->pc = 0x1abab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)357);
    // 0x1abab8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1abab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ababc: 0x26920020  addiu       $s2, $s4, 0x20
    ctx->pc = 0x1ababcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x1abac0: 0x8c890018  lw          $t1, 0x18($a0)
    ctx->pc = 0x1abac0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1abac4: 0x26910010  addiu       $s1, $s4, 0x10
    ctx->pc = 0x1abac4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1abac8: 0x8c88001c  lw          $t0, 0x1C($a0)
    ctx->pc = 0x1abac8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1abacc: 0x8c900020  lw          $s0, 0x20($a0)
    ctx->pc = 0x1abaccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1abad0: 0x8c950024  lw          $s5, 0x24($a0)
    ctx->pc = 0x1abad0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1abad4: 0x8c96002c  lw          $s6, 0x2C($a0)
    ctx->pc = 0x1abad4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1abad8: 0x8c970034  lw          $s7, 0x34($a0)
    ctx->pc = 0x1abad8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1abadc: 0x1281021  addu        $v0, $t1, $t0
    ctx->pc = 0x1abadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x1abae0: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x1abae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x1abae4: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x1abae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x1abae8: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x1abae8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x1abaec: 0x8c88001c  lw          $t0, 0x1C($a0)
    ctx->pc = 0x1abaecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1abaf0: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x1abaf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1abaf4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x1abaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1abaf8: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x1abaf8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1abafc: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x1abafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x1abb00: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x1abb00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x1abb04: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x1abb04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x1abb08: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x1abb08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1abb0c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x1abb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1abb10: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x1abb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1abb14: 0xe63024  and         $a2, $a3, $a2
    ctx->pc = 0x1abb14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x1abb18: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1abb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1abb1c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x1abb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x1abb20: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x1abb20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    // 0x1abb24: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1abb24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1abb28: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x1abb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1abb2c: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x1abb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1abb30: 0xc52824  and         $a1, $a2, $a1
    ctx->pc = 0x1abb30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x1abb34: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x1abb34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1abb38: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x1abb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x1abb3c: 0xc051834  jal         func_1460D0
    ctx->pc = 0x1ABB3Cu;
    SET_GPR_U32(ctx, 31, 0x1ABB44u);
    ctx->pc = 0x1ABB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABB3Cu;
    // 0x1abb40: 0xac820034  sw          $v0, 0x34($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1460D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1460D0u, 0x1ABB3Cu, 0x1ABB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABB44u;
label_1abb44:
    // 0x1abb44: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1abb44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abb48: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1abb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1abb4c: 0x904322b0  lbu         $v1, 0x22B0($v0)
    ctx->pc = 0x1abb4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x3922B0u));
    // 0x1abb50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1abb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abb54: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1ABB54u;
    {
        const bool branch_taken_0x1abb54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1abb54) {
            ctx->pc = 0x1ABC30u;
            goto label_1abc30;
        }
    }
    ctx->pc = 0x1ABB5Cu;
    // 0x1abb5c: 0x8e860004  lw          $a2, 0x4($s4)
    ctx->pc = 0x1abb5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1abb60: 0x3c022d98  lui         $v0, 0x2D98
    ctx->pc = 0x1abb60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11672 << 16));
    // 0x1abb64: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x1abb64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1abb68: 0x3442a3ab  ori         $v0, $v0, 0xA3AB
    ctx->pc = 0x1abb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41899);
    // 0x1abb6c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1abb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1abb70: 0x61882  srl         $v1, $a2, 2
    ctx->pc = 0x1abb70u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x1abb74: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1abb74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1abb78: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1abb78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1abb7c: 0xc23826  xor         $a3, $a2, $v0
    ctx->pc = 0x1abb7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 2));
    // 0x1abb80: 0xe32824  and         $a1, $a3, $v1
    ctx->pc = 0x1abb80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x1abb84: 0x24e2000c  addiu       $v0, $a3, 0xC
    ctx->pc = 0x1abb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x1abb88: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1abb88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1abb8c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1abb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1abb90: 0x2453021  addu        $a2, $s2, $a1
    ctx->pc = 0x1abb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1abb94: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x1abb94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1abb98: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x1abb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1abb9c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1abb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1abba0: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1abba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1abba4: 0xe53826  xor         $a3, $a3, $a1
    ctx->pc = 0x1abba4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 5));
    // 0x1abba8: 0xe33024  and         $a2, $a3, $v1
    ctx->pc = 0x1abba8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x1abbac: 0x24e5004f  addiu       $a1, $a3, 0x4F
    ctx->pc = 0x1abbacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 79));
    // 0x1abbb0: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1abbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1abbb4: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1abbb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1abbb8: 0x2463021  addu        $a2, $s2, $a2
    ctx->pc = 0x1abbb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x1abbbc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1abbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1abbc0: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x1abbc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1abbc4: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x1abbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1abbc8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1abbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1abbcc: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x1abbccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1abbd0: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x1abbd0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1abbd4: 0xe51023  subu        $v0, $a3, $a1
    ctx->pc = 0x1abbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1abbd8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1abbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1abbdc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1abbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1abbe0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1abbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1abbe4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1abbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1abbe8: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x1abbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x1abbec: 0xc21026  xor         $v0, $a2, $v0
    ctx->pc = 0x1abbecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 2));
    // 0x1abbf0: 0x1044000f  beq         $v0, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1ABBF0u;
    {
        const bool branch_taken_0x1abbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1abbf0) {
            ctx->pc = 0x1ABC30u;
            goto label_1abc30;
        }
    }
    ctx->pc = 0x1ABBF8u;
    // 0x1abbf8: 0x8f829bf4  lw          $v0, -0x640C($gp)
    ctx->pc = 0x1abbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941684)));
    // 0x1abbfc: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x1abbfcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1abc00: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1ABC00u;
    {
        const bool branch_taken_0x1abc00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abc00) {
            ctx->pc = 0x1ABC30u;
            goto label_1abc30;
        }
    }
    ctx->pc = 0x1ABC08u;
    // 0x1abc08: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1ABC08u;
    SET_GPR_U32(ctx, 31, 0x1ABC10u);
    ctx->pc = 0x1ABC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABC08u;
    // 0x1abc0c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1ABC08u, 0x1ABC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABC10u;
label_1abc10:
    // 0x1abc10: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1abc10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1abc14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1abc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1abc18: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1abc18u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1abc1c: 0x1810  mfhi        $v1
    ctx->pc = 0x1abc1cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1abc20: 0x8f829bf4  lw          $v0, -0x640C($gp)
    ctx->pc = 0x1abc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941684)));
    // 0x1abc24: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x1abc24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1abc28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1abc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1abc2c: 0xaf829bf4  sw          $v0, -0x640C($gp)
    ctx->pc = 0x1abc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941684), GPR_U32(ctx, 2));
label_1abc30:
    // 0x1abc30: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x1abc30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x1abc34: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1abc34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abc38: 0xae550004  sw          $s5, 0x4($s2)
    ctx->pc = 0x1abc38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 21));
    // 0x1abc3c: 0xae56000c  sw          $s6, 0xC($s2)
    ctx->pc = 0x1abc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
    // 0x1abc40: 0xae570014  sw          $s7, 0x14($s2)
    ctx->pc = 0x1abc40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 23));
    // 0x1abc44: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1abc44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1abc48: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1abc48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1abc4c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1abc4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1abc50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1abc50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1abc54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1abc54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1abc58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1abc58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1abc5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1abc5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1abc60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1abc60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1abc64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1abc64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1abc68: 0x3e00008  jr          $ra
    ctx->pc = 0x1ABC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ABC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABC68u;
        // 0x1abc6c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ABC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ABC70u;
label_1abc70:
    // 0x1abc70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1abc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1abc74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1abc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1abc78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1abc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1abc7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1abc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1abc80: 0x8f839bec  lw          $v1, -0x6414($gp)
    ctx->pc = 0x1abc80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941676)));
    // 0x1abc84: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1ABC84u;
    {
        const bool branch_taken_0x1abc84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abc84) {
            ctx->pc = 0x1ABD08u;
            goto label_1abd08;
        }
    }
    ctx->pc = 0x1ABC8Cu;
    // 0x1abc8c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1abc8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abc90: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1abc90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1abc94:
    // 0x1abc94: 0x8f839bec  lw          $v1, -0x6414($gp)
    ctx->pc = 0x1abc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941676)));
    // 0x1abc98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1abc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abc9c: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x1abc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1abca0: 0x80830001  lb          $v1, 0x1($a0)
    ctx->pc = 0x1abca0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1abca4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1ABCA4u;
    {
        const bool branch_taken_0x1abca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1abca4) {
            ctx->pc = 0x1ABCF8u;
            goto label_1abcf8;
        }
    }
    ctx->pc = 0x1ABCACu;
    // 0x1abcac: 0x0  nop
    ctx->pc = 0x1abcacu;
    // NOP
label_1abcb0:
    // 0x1abcb0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1abcb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1abcb4: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x1abcb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1abcb8: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1ABCB8u;
    {
        const bool branch_taken_0x1abcb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABCB8u;
        // 0x1abcbc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abcb8) {
            ctx->pc = 0x1ABC94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abc94;
        }
    }
    ctx->pc = 0x1ABCC0u;
    // 0x1abcc0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1abcc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abcc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1abcc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1abcc8:
    // 0x1abcc8: 0x8f829bec  lw          $v0, -0x6414($gp)
    ctx->pc = 0x1abcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941676)));
    // 0x1abccc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1abcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1abcd0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ABCD0u;
    SET_GPR_U32(ctx, 31, 0x1ABCD8u);
    ctx->pc = 0x1ABCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABCD0u;
    // 0x1abcd4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ABCD0u, 0x1ABCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABCD8u;
label_1abcd8:
    // 0x1abcd8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1abcd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1abcdc: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1abcdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1abce0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1ABCE0u;
    {
        const bool branch_taken_0x1abce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABCE0u;
        // 0x1abce4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abce0) {
            ctx->pc = 0x1ABCC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abcc8;
        }
    }
    ctx->pc = 0x1ABCE8u;
    // 0x1abce8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ABCE8u;
    SET_GPR_U32(ctx, 31, 0x1ABCF0u);
    ctx->pc = 0x1ABCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABCE8u;
    // 0x1abcec: 0x8f849bec  lw          $a0, -0x6414($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941676)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ABCE8u, 0x1ABCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABCF0u;
label_1abcf0:
    // 0x1abcf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABCF0u;
    {
        const bool branch_taken_0x1abcf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABCF0u;
        // 0x1abcf4: 0xaf809bec  sw          $zero, -0x6414($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941676), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abcf0) {
            ctx->pc = 0x1ABD08u;
            goto label_1abd08;
        }
    }
    ctx->pc = 0x1ABCF8u;
label_1abcf8:
    // 0x1abcf8: 0xc05eb2c  jal         func_17ACB0
    ctx->pc = 0x1ABCF8u;
    SET_GPR_U32(ctx, 31, 0x1ABD00u);
    ctx->pc = 0x1ABCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABCF8u;
    // 0x1abcfc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACB0u, 0x1ABCF8u, 0x1ABD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD00u;
label_1abd00:
    // 0x1abd00: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1ABD00u;
    {
        const bool branch_taken_0x1abd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abd00) {
            ctx->pc = 0x1ABCB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abcb0;
        }
    }
    ctx->pc = 0x1ABD08u;
label_1abd08:
    // 0x1abd08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1abd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1abd0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1abd0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1abd10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1abd10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1abd14: 0x3e00008  jr          $ra
    ctx->pc = 0x1ABD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ABD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD14u;
        // 0x1abd18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ABD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ABD1Cu;
    // 0x1abd1c: 0x0  nop
    ctx->pc = 0x1abd1cu;
    // NOP
    // 0x1abd20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1abd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1abd24: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1abd24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1abd28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1abd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1abd2c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1abd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1abd30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1abd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1abd34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1abd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1abd38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1abd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1abd3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1abd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1abd40: 0x8c69aa30  lw          $t1, -0x55D0($v1)
    ctx->pc = 0x1abd40u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x37AA30u));
    // 0x1abd44: 0x8ca8aa34  lw          $t0, -0x55CC($a1)
    ctx->pc = 0x1abd44u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x37AA34u));
    // 0x1abd48: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1abd48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1abd4c: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x1abd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
    // 0x1abd50: 0x8c67aa38  lw          $a3, -0x55C8($v1)
    ctx->pc = 0x1abd50u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x37AA38u));
    // 0x1abd54: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1abd54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1abd58: 0x8ca6aa3c  lw          $a2, -0x55C4($a1)
    ctx->pc = 0x1abd58u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x37AA3Cu));
    // 0x1abd5c: 0xafa80054  sw          $t0, 0x54($sp)
    ctx->pc = 0x1abd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 8));
    // 0x1abd60: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1abd60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1abd64: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x1abd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x1abd68: 0x8c63aa40  lw          $v1, -0x55C0($v1)
    ctx->pc = 0x1abd68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37AA40u));
    // 0x1abd6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1abd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abd70: 0xafa6005c  sw          $a2, 0x5C($sp)
    ctx->pc = 0x1abd70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 6));
    // 0x1abd74: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x1abd74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x1abd78: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x1abd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1abd7c: 0x90630010  lbu         $v1, 0x10($v1)
    ctx->pc = 0x1abd7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1abd80: 0x14650037  bne         $v1, $a1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1ABD80u;
    {
        const bool branch_taken_0x1abd80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1ABD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD80u;
        // 0x1abd84: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd80) {
            ctx->pc = 0x1ABE60u;
            goto label_1abe60;
        }
    }
    ctx->pc = 0x1ABD88u;
    // 0x1abd88: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1abd88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1abd8c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1ABD8Cu;
    SET_GPR_U32(ctx, 31, 0x1ABD94u);
    ctx->pc = 0x1ABD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABD8Cu;
    // 0x1abd90: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1ABD8Cu, 0x1ABD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD94u;
label_1abd94:
    // 0x1abd94: 0xaf829bec  sw          $v0, -0x6414($gp)
    ctx->pc = 0x1abd94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941676), GPR_U32(ctx, 2));
    // 0x1abd98: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1abd98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abd9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1abd9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abda0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1abda0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1abda4:
    // 0x1abda4: 0x8f839bec  lw          $v1, -0x6414($gp)
    ctx->pc = 0x1abda4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941676)));
    // 0x1abda8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1abda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1abdac: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x1abdacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    // 0x1abdb0: 0x8e660014  lw          $a2, 0x14($s3)
    ctx->pc = 0x1abdb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1abdb4: 0xd02021  addu        $a0, $a2, $s0
    ctx->pc = 0x1abdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x1abdb8: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x1abdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1abdbc: 0x480001a  bltz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1ABDBCu;
    {
        const bool branch_taken_0x1abdbc = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1abdbc) {
            ctx->pc = 0x1ABE28u;
            goto label_1abe28;
        }
    }
    ctx->pc = 0x1ABDC4u;
    // 0x1abdc4: 0x1a40001f  blez        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x1ABDC4u;
    {
        const bool branch_taken_0x1abdc4 = (GPR_S64(ctx, 18) <= 0);
        if (branch_taken_0x1abdc4) {
            ctx->pc = 0x1ABE44u;
            goto label_1abe44;
        }
    }
    ctx->pc = 0x1ABDCCu;
    // 0x1abdcc: 0x2a410005  slti        $at, $s2, 0x5
    ctx->pc = 0x1abdccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1abdd0: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x1ABDD0u;
    {
        const bool branch_taken_0x1abdd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abdd0) {
            ctx->pc = 0x1ABE44u;
            goto label_1abe44;
        }
    }
    ctx->pc = 0x1ABDD8u;
    // 0x1abdd8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1abdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1abddc: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x1abddcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1abde0: 0x8c4236cc  lw          $v0, 0x36CC($v0)
    ctx->pc = 0x1abde0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14028)));
    // 0x1abde4: 0x8cc40014  lw          $a0, 0x14($a2)
    ctx->pc = 0x1abde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1abde8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1abde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1abdec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1abdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1abdf0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1abdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1abdf4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1abdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1abdf8:
    // 0x1abdf8: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x1abdf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1abdfc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1abdfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1abe00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1abe00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abe04: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x1abe04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1abe08: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1abe08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1abe0c: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x1abe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1abe10: 0x24a5dce0  addiu       $a1, $a1, -0x2320
    ctx->pc = 0x1abe10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958304));
    // 0x1abe14: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1abe14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1abe18: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1abe18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1abe1c: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x1abe1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1abe20: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1ABE20u;
    SET_GPR_U32(ctx, 31, 0x1ABE28u);
    ctx->pc = 0x1ABE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABE20u;
    // 0x1abe24: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1ABE20u, 0x1ABE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABE28u;
label_1abe28:
    // 0x1abe28: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1abe28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1abe2c: 0x2a430008  slti        $v1, $s2, 0x8
    ctx->pc = 0x1abe2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1abe30: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1abe30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1abe34: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1ABE34u;
    {
        const bool branch_taken_0x1abe34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE34u;
        // 0x1abe38: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe34) {
            ctx->pc = 0x1ABDA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abda4;
        }
    }
    ctx->pc = 0x1ABE3Cu;
    // 0x1abe3c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1ABE3Cu;
    {
        const bool branch_taken_0x1abe3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abe3c) {
            ctx->pc = 0x1ABE60u;
            goto label_1abe60;
        }
    }
    ctx->pc = 0x1ABE44u;
label_1abe44:
    // 0x1abe44: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1abe44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1abe48: 0x8c4236cc  lw          $v0, 0x36CC($v0)
    ctx->pc = 0x1abe48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3936CCu));
    // 0x1abe4c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1abe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1abe50: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1abe50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1abe54: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1ABE54u;
    {
        const bool branch_taken_0x1abe54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE54u;
        // 0x1abe58: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe54) {
            ctx->pc = 0x1ABDF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abdf8;
        }
    }
    ctx->pc = 0x1ABE5Cu;
    // 0x1abe5c: 0x0  nop
    ctx->pc = 0x1abe5cu;
    // NOP
label_1abe60:
    // 0x1abe60: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1abe60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1abe64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1abe64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1abe68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1abe68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1abe6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1abe6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1abe70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1abe70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1abe74: 0x3e00008  jr          $ra
    ctx->pc = 0x1ABE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ABE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE74u;
        // 0x1abe78: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ABE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ABE7Cu;
    // 0x1abe7c: 0x0  nop
    ctx->pc = 0x1abe7cu;
    // NOP
    ctx->pc = 0x1abe80u;
}
