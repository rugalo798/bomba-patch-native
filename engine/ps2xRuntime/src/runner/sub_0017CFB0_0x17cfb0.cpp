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

// Function: sub_0017CFB0
// Address: 0x17cfb0 - 0x17d1d0
void sub_0017CFB0_0x17cfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CFB0_0x17cfb0");
#endif

    switch (ctx->pc) {
        case 0x17cff8u: goto label_17cff8;
        case 0x17d148u: goto label_17d148;
        case 0x17d168u: goto label_17d168;
        case 0x17d178u: goto label_17d178;
        case 0x17d188u: goto label_17d188;
        default: break;
    }

    ctx->pc = 0x17cfb0u;

    // 0x17cfb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x17cfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x17cfb4: 0x240a001b  addiu       $t2, $zero, 0x1B
    ctx->pc = 0x17cfb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x17cfb8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x17cfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x17cfbc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x17cfbcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cfc0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17cfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17cfc4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17cfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17cfc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17cfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17cfcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17cfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17cfd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17cfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17cfd4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x17cfd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17cfd8: 0x3c190050  lui         $t9, 0x50
    ctx->pc = 0x17cfd8u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)80 << 16));
    // 0x17cfdc: 0x3c180050  lui         $t8, 0x50
    ctx->pc = 0x17cfdcu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)80 << 16));
    // 0x17cfe0: 0x3c110050  lui         $s1, 0x50
    ctx->pc = 0x17cfe0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)80 << 16));
    // 0x17cfe4: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x17cfe4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x17cfe8: 0x3c0f0050  lui         $t7, 0x50
    ctx->pc = 0x17cfe8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)80 << 16));
    // 0x17cfec: 0x3c0e0050  lui         $t6, 0x50
    ctx->pc = 0x17cfecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)80 << 16));
    // 0x17cff0: 0x3c0d0050  lui         $t5, 0x50
    ctx->pc = 0x17cff0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)80 << 16));
    // 0x17cff4: 0x3c0c0050  lui         $t4, 0x50
    ctx->pc = 0x17cff4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)80 << 16));
label_17cff8:
    // 0x17cff8: 0x8f25f9b8  lw          $a1, -0x648($t9)
    ctx->pc = 0x17cff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 25), 4294965688)));
    // 0x17cffc: 0xb1840  sll         $v1, $t3, 1
    ctx->pc = 0x17cffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x17d000: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x17d000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x17d004: 0x254afff8  addiu       $t2, $t2, -0x8
    ctx->pc = 0x17d004u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967288));
    // 0x17d008: 0x33140  sll         $a2, $v1, 5
    ctx->pc = 0x17d008u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17d00c: 0x25640001  addiu       $a0, $t3, 0x1
    ctx->pc = 0x17d00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x17d010: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17d010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d014: 0x25720004  addiu       $s2, $t3, 0x4
    ctx->pc = 0x17d014u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x17d018: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17d018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d01c: 0x29410009  slti        $at, $t2, 0x9
    ctx->pc = 0x17d01cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x17d020: 0x34140  sll         $t0, $v1, 5
    ctx->pc = 0x17d020u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17d024: 0x25640002  addiu       $a0, $t3, 0x2
    ctx->pc = 0x17d024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x17d028: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x17d028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x17d02c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17d02cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d030: 0xa0a90051  sb          $t1, 0x51($a1)
    ctx->pc = 0x17d030u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 81), (uint8_t)GPR_U32(ctx, 9));
    // 0x17d034: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17d034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d038: 0x8f07f9b8  lw          $a3, -0x648($t8)
    ctx->pc = 0x17d038u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4294965688)));
    // 0x17d03c: 0x33140  sll         $a2, $v1, 5
    ctx->pc = 0x17d03cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17d040: 0x25640003  addiu       $a0, $t3, 0x3
    ctx->pc = 0x17d040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 3));
    // 0x17d044: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17d044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d048: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17d048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d04c: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x17d04cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17d050: 0x25640005  addiu       $a0, $t3, 0x5
    ctx->pc = 0x17d050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 5));
    // 0x17d054: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x17d054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x17d058: 0xe84021  addu        $t0, $a3, $t0
    ctx->pc = 0x17d058u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x17d05c: 0x729021  addu        $s2, $v1, $s2
    ctx->pc = 0x17d05cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17d060: 0xa1090051  sb          $t1, 0x51($t0)
    ctx->pc = 0x17d060u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 81), (uint8_t)GPR_U32(ctx, 9));
    // 0x17d064: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17d064u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d068: 0x8e33f9b8  lw          $s3, -0x648($s1)
    ctx->pc = 0x17d068u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294965688)));
    // 0x17d06c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17d06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d070: 0x122140  sll         $a0, $s2, 5
    ctx->pc = 0x17d070u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
    // 0x17d074: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17d074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17d078: 0x25720006  addiu       $s2, $t3, 0x6
    ctx->pc = 0x17d078u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
    // 0x17d07c: 0x25680007  addiu       $t0, $t3, 0x7
    ctx->pc = 0x17d07cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), 7));
    // 0x17d080: 0x123840  sll         $a3, $s2, 1
    ctx->pc = 0x17d080u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x17d084: 0x256b0008  addiu       $t3, $t3, 0x8
    ctx->pc = 0x17d084u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x17d088: 0xf23821  addu        $a3, $a3, $s2
    ctx->pc = 0x17d088u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x17d08c: 0x79140  sll         $s2, $a3, 5
    ctx->pc = 0x17d08cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x17d090: 0x2663021  addu        $a2, $s3, $a2
    ctx->pc = 0x17d090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x17d094: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x17d094u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x17d098: 0xa0c90051  sb          $t1, 0x51($a2)
    ctx->pc = 0x17d098u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 81), (uint8_t)GPR_U32(ctx, 9));
    // 0x17d09c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x17d09cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x17d0a0: 0x8e06f9b8  lw          $a2, -0x648($s0)
    ctx->pc = 0x17d0a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294965688)));
    // 0x17d0a4: 0x73940  sll         $a3, $a3, 5
    ctx->pc = 0x17d0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x17d0a8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x17d0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x17d0ac: 0xa0a90051  sb          $t1, 0x51($a1)
    ctx->pc = 0x17d0acu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 81), (uint8_t)GPR_U32(ctx, 9));
    // 0x17d0b0: 0x8de5f9b8  lw          $a1, -0x648($t7)
    ctx->pc = 0x17d0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294965688)));
    // 0x17d0b4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17d0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17d0b8: 0xa0890051  sb          $t1, 0x51($a0)
    ctx->pc = 0x17d0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 81), (uint8_t)GPR_U32(ctx, 9));
    // 0x17d0bc: 0x8dc4f9b8  lw          $a0, -0x648($t6)
    ctx->pc = 0x17d0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294965688)));
    // 0x17d0c0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17d0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17d0c4: 0xa0690051  sb          $t1, 0x51($v1)
    ctx->pc = 0x17d0c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 81), (uint8_t)GPR_U32(ctx, 9));
    // 0x17d0c8: 0x8da3f9b8  lw          $v1, -0x648($t5)
    ctx->pc = 0x17d0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294965688)));
    // 0x17d0cc: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x17d0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17d0d0: 0xa0690051  sb          $t1, 0x51($v1)
    ctx->pc = 0x17d0d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 81), (uint8_t)GPR_U32(ctx, 9));
    // 0x17d0d4: 0x8d83f9b8  lw          $v1, -0x648($t4)
    ctx->pc = 0x17d0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294965688)));
    // 0x17d0d8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x17d0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x17d0dc: 0x1020ffc6  beqz        $at, . + 4 + (-0x3A << 2)
    ctx->pc = 0x17D0DCu;
    {
        const bool branch_taken_0x17d0dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D0DCu;
        // 0x17d0e0: 0xa0690051  sb          $t1, 0x51($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 81), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d0dc) {
            ctx->pc = 0x17CFF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17cff8;
        }
    }
    ctx->pc = 0x17D0E4u;
    // 0x17d0e4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17d0e8: 0x25670001  addiu       $a3, $t3, 0x1
    ctx->pc = 0x17d0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x17d0ec: 0x8c6af9b8  lw          $t2, -0x648($v1)
    ctx->pc = 0x17d0ecu;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d0f0: 0x72840  sll         $a1, $a3, 1
    ctx->pc = 0x17d0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x17d0f4: 0xb2040  sll         $a0, $t3, 1
    ctx->pc = 0x17d0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x17d0f8: 0x25660002  addiu       $a2, $t3, 0x2
    ctx->pc = 0x17d0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x17d0fc: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x17d0fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17d100: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17d100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d104: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x17d104u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x17d108: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17d108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d10c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x17d10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x17d110: 0x73140  sll         $a2, $a3, 5
    ctx->pc = 0x17d110u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x17d114: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x17d114u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x17d118: 0x8b1821  addu        $v1, $a0, $t3
    ctx->pc = 0x17d118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x17d11c: 0x34140  sll         $t0, $v1, 5
    ctx->pc = 0x17d11cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17d120: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17d120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17d124: 0x10a3821  addu        $a3, $t0, $t2
    ctx->pc = 0x17d124u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x17d128: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17d12c: 0xa0e90051  sb          $t1, 0x51($a3)
    ctx->pc = 0x17d12cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 81), (uint8_t)GPR_U32(ctx, 9));
    // 0x17d130: 0x8c84f9b8  lw          $a0, -0x648($a0)
    ctx->pc = 0x17d130u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d134: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x17d134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17d138: 0xa0890051  sb          $t1, 0x51($a0)
    ctx->pc = 0x17d138u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 81), (uint8_t)GPR_U32(ctx, 9));
    // 0x17d13c: 0x8c63f9b8  lw          $v1, -0x648($v1)
    ctx->pc = 0x17d13cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d140: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x17d140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17d144: 0xa0690051  sb          $t1, 0x51($v1)
    ctx->pc = 0x17d144u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 81), (uint8_t)GPR_U32(ctx, 9));
label_17d148:
    // 0x17d148: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17d14c: 0x8c63f9b8  lw          $v1, -0x648($v1)
    ctx->pc = 0x17d14cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d150: 0x709821  addu        $s3, $v1, $s0
    ctx->pc = 0x17d150u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x17d154: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x17d154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x17d158: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x17D158u;
    {
        const bool branch_taken_0x17d158 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d158) {
            ctx->pc = 0x17D198u;
            goto label_17d198;
        }
    }
    ctx->pc = 0x17D160u;
    // 0x17d160: 0xc04f1f8  jal         func_13C7E0
    ctx->pc = 0x17D160u;
    SET_GPR_U32(ctx, 31, 0x17D168u);
    ctx->pc = 0x13C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C7E0u, 0x17D160u, 0x17D168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D168u;
label_17d168:
    // 0x17d168: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x17d168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d16c: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x17d16cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x17d170: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x17D170u;
    {
        const bool branch_taken_0x17d170 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D170u;
        // 0x17d174: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d170) {
            ctx->pc = 0x17D198u;
            goto label_17d198;
        }
    }
    ctx->pc = 0x17D178u;
label_17d178:
    // 0x17d178: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x17d178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x17d17c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x17d17cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d180: 0xc04f528  jal         func_13D4A0
    ctx->pc = 0x17D180u;
    SET_GPR_U32(ctx, 31, 0x17D188u);
    ctx->pc = 0x17D184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D180u;
    // 0x17d184: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4A0u, 0x17D180u, 0x17D188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D188u;
label_17d188:
    // 0x17d188: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x17d188u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x17d18c: 0x292182a  slt         $v1, $s4, $s2
    ctx->pc = 0x17d18cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x17d190: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x17D190u;
    {
        const bool branch_taken_0x17d190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d190) {
            ctx->pc = 0x17D178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d178;
        }
    }
    ctx->pc = 0x17D198u;
label_17d198:
    // 0x17d198: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17d198u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17d19c: 0x2a23001b  slti        $v1, $s1, 0x1B
    ctx->pc = 0x17d19cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x17d1a0: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x17D1A0u;
    {
        const bool branch_taken_0x17d1a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D1A0u;
        // 0x17d1a4: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d1a0) {
            ctx->pc = 0x17D148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d148;
        }
    }
    ctx->pc = 0x17D1A8u;
    // 0x17d1a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x17d1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17d1ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17d1acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17d1b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17d1b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d1b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17d1b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d1b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d1b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d1bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d1bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x17D1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D1C0u;
        // 0x17d1c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D1C8u;
    // 0x17d1c8: 0x0  nop
    ctx->pc = 0x17d1c8u;
    // NOP
    // 0x17d1cc: 0x0  nop
    ctx->pc = 0x17d1ccu;
    // NOP
    ctx->pc = 0x17d1d0u;
}
