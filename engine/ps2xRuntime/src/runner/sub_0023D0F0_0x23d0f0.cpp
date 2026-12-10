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

// Function: sub_0023D0F0
// Address: 0x23d0f0 - 0x23d310
void sub_0023D0F0_0x23d0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D0F0_0x23d0f0");
#endif

    switch (ctx->pc) {
        case 0x23d138u: goto label_23d138;
        case 0x23d13cu: goto label_23d13c;
        case 0x23d1a4u: goto label_23d1a4;
        case 0x23d1bcu: goto label_23d1bc;
        case 0x23d1ccu: goto label_23d1cc;
        case 0x23d1ecu: goto label_23d1ec;
        case 0x23d238u: goto label_23d238;
        case 0x23d258u: goto label_23d258;
        case 0x23d294u: goto label_23d294;
        case 0x23d29cu: goto label_23d29c;
        case 0x23d2a4u: goto label_23d2a4;
        case 0x23d2b0u: goto label_23d2b0;
        case 0x23d2bcu: goto label_23d2bc;
        case 0x23d2c8u: goto label_23d2c8;
        case 0x23d2d4u: goto label_23d2d4;
        case 0x23d2ecu: goto label_23d2ec;
        default: break;
    }

    ctx->pc = 0x23d0f0u;

    // 0x23d0f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23d0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23d0f4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x23d0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x23d0f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23d0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23d0fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23d0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23d100: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23d100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23d104: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23d104u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d108: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23d108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23d10c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23d10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23d110: 0x8c630a50  lw          $v1, 0xA50($v1)
    ctx->pc = 0x23d110u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x23d114: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23d114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d118: 0x14640060  bne         $v1, $a0, . + 4 + (0x60 << 2)
    ctx->pc = 0x23D118u;
    {
        const bool branch_taken_0x23d118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x23D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D118u;
        // 0x23d11c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d118) {
            ctx->pc = 0x23D29Cu;
            goto label_23d29c;
        }
    }
    ctx->pc = 0x23D120u;
    // 0x23d120: 0x8f84aa48  lw          $a0, -0x55B8($gp)
    ctx->pc = 0x23d120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294945352)));
    // 0x23d124: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23d124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d128: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D128u;
    {
        const bool branch_taken_0x23d128 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23d128) {
            ctx->pc = 0x23D138u;
            goto label_23d138;
        }
    }
    ctx->pc = 0x23D130u;
    // 0x23d130: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23D130u;
    {
        const bool branch_taken_0x23d130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D130u;
        // 0x23d134: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d130) {
            ctx->pc = 0x23D13Cu;
            goto label_23d13c;
        }
    }
    ctx->pc = 0x23D138u;
label_23d138:
    // 0x23d138: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x23d138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23d13c:
    // 0x23d13c: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x23d13cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x23d140: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x23d140u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x23d144: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23d144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d148: 0x14830028  bne         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x23D148u;
    {
        const bool branch_taken_0x23d148 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23d148) {
            ctx->pc = 0x23D1ECu;
            goto label_23d1ec;
        }
    }
    ctx->pc = 0x23D150u;
    // 0x23d150: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x23d150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x23d154: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d158: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d158u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d15c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d160: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d164: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x23d164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x23d168: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x23d168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23d16c: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x23d16cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x23d170: 0x1860000e  blez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x23D170u;
    {
        const bool branch_taken_0x23d170 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23d170) {
            ctx->pc = 0x23D1ACu;
            goto label_23d1ac;
        }
    }
    ctx->pc = 0x23D178u;
    // 0x23d178: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x23d178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23d17c: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x23d17cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x23d180: 0x246399a0  addiu       $v1, $v1, -0x6660
    ctx->pc = 0x23d180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941088));
    // 0x23d184: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23d184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23d188: 0x8f839e14  lw          $v1, -0x61EC($gp)
    ctx->pc = 0x23d188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x23d18c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x23d18cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23d190: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x23d190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x23d194: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D194u;
    {
        const bool branch_taken_0x23d194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d194) {
            ctx->pc = 0x23D1A4u;
            goto label_23d1a4;
        }
    }
    ctx->pc = 0x23D19Cu;
    // 0x23d19c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23D19Cu;
    {
        const bool branch_taken_0x23d19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D19Cu;
        // 0x23d1a0: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d19c) {
            ctx->pc = 0x23D1ACu;
            goto label_23d1ac;
        }
    }
    ctx->pc = 0x23D1A4u;
label_23d1a4:
    // 0x23d1a4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x23d1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23d1a8: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x23d1a8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_23d1ac:
    // 0x23d1ac: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x23d1acu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23d1b0: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x23d1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x23d1b4: 0x1083003e  beq         $a0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x23D1B4u;
    {
        const bool branch_taken_0x23d1b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23d1b4) {
            ctx->pc = 0x23D2B0u;
            goto label_23d2b0;
        }
    }
    ctx->pc = 0x23D1BCu;
label_23d1bc:
    // 0x23d1bc: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x23d1bcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x23d1c0: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x23d1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x23d1c4: 0x1083003d  beq         $a0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x23D1C4u;
    {
        const bool branch_taken_0x23d1c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23d1c4) {
            ctx->pc = 0x23D2BCu;
            goto label_23d2bc;
        }
    }
    ctx->pc = 0x23D1CCu;
label_23d1cc:
    // 0x23d1cc: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x23d1ccu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x23d1d0: 0x1080003d  beqz        $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x23D1D0u;
    {
        const bool branch_taken_0x23d1d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d1d0) {
            ctx->pc = 0x23D2C8u;
            goto label_23d2c8;
        }
    }
    ctx->pc = 0x23D1D8u;
    // 0x23d1d8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x23d1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23d1dc: 0x14830043  bne         $a0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x23D1DCu;
    {
        const bool branch_taken_0x23d1dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23d1dc) {
            ctx->pc = 0x23D2ECu;
            goto label_23d2ec;
        }
    }
    ctx->pc = 0x23D1E4u;
    // 0x23d1e4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x23D1E4u;
    {
        const bool branch_taken_0x23d1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D1E4u;
        // 0x23d1e8: 0xa2110001  sb          $s1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d1e4) {
            ctx->pc = 0x23D2CCu;
            goto label_23d2cc;
        }
    }
    ctx->pc = 0x23D1ECu;
label_23d1ec:
    // 0x23d1ec: 0x12400039  beqz        $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x23D1ECu;
    {
        const bool branch_taken_0x23d1ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d1ec) {
            ctx->pc = 0x23D2D4u;
            goto label_23d2d4;
        }
    }
    ctx->pc = 0x23D1F4u;
    // 0x23d1f4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x23d1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x23d1f8: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x23d1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x23d1fc: 0x246399a0  addiu       $v1, $v1, -0x6660
    ctx->pc = 0x23d1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941088));
    // 0x23d200: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23d200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23d204: 0x8f839e14  lw          $v1, -0x61EC($gp)
    ctx->pc = 0x23d204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x23d208: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x23d208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23d20c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x23d20cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x23d210: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x23D210u;
    {
        const bool branch_taken_0x23d210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d210) {
            ctx->pc = 0x23D238u;
            goto label_23d238;
        }
    }
    ctx->pc = 0x23D218u;
    // 0x23d218: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x23d218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x23d21c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d220: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d224: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d228: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d22c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x23d22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x23d230: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x23D230u;
    {
        const bool branch_taken_0x23d230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D230u;
        // 0x23d234: 0xa0600001  sb          $zero, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d230) {
            ctx->pc = 0x23D258u;
            goto label_23d258;
        }
    }
    ctx->pc = 0x23D238u;
label_23d238:
    // 0x23d238: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x23d238u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x23d23c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x23d23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23d240: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d244: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d248: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x23d248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x23d24c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d24cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23d250: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x23d250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x23d254: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x23d254u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
label_23d258:
    // 0x23d258: 0x122040  sll         $a0, $s2, 1
    ctx->pc = 0x23d258u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x23d25c: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x23d25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x23d260: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x23d260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x23d264: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23d264u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23d268: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x23d268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x23d26c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x23d26cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23d270: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x23d270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x23d274: 0x80840001  lb          $a0, 0x1($a0)
    ctx->pc = 0x23d274u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x23d278: 0x1483001c  bne         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x23D278u;
    {
        const bool branch_taken_0x23d278 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23d278) {
            ctx->pc = 0x23D2ECu;
            goto label_23d2ec;
        }
    }
    ctx->pc = 0x23D280u;
    // 0x23d280: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x23d280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x23d284: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x23d284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d288: 0x2463c911  addiu       $v1, $v1, -0x36EF
    ctx->pc = 0x23d288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953233));
    // 0x23d28c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x23d28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x23d290: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x23d290u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_23d294:
    // 0x23d294: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x23D294u;
    {
        const bool branch_taken_0x23d294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D294u;
        // 0x23d298: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d294) {
            ctx->pc = 0x23D2F0u;
            goto label_23d2f0;
        }
    }
    ctx->pc = 0x23D29Cu;
label_23d29c:
    // 0x23d29c: 0xc096298  jal         func_258A60
    ctx->pc = 0x23D29Cu;
    SET_GPR_U32(ctx, 31, 0x23D2A4u);
    ctx->pc = 0x258A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A60u, 0x23D29Cu, 0x23D2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D2A4u;
label_23d2a4:
    // 0x23d2a4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x23d2a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x23d2a8: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x23D2A8u;
    {
        const bool branch_taken_0x23d2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2A8u;
        // 0x23d2ac: 0x31e3f  dsra32      $v1, $v1, 24 (Delay Slot)
        SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d2a8) {
            ctx->pc = 0x23D13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d13c;
        }
    }
    ctx->pc = 0x23D2B0u;
label_23d2b0:
    // 0x23d2b0: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x23d2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x23d2b4: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x23D2B4u;
    {
        const bool branch_taken_0x23d2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2B4u;
        // 0x23d2b8: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d2b4) {
            ctx->pc = 0x23D1BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d1bc;
        }
    }
    ctx->pc = 0x23D2BCu;
label_23d2bc:
    // 0x23d2bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23d2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d2c0: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x23D2C0u;
    {
        const bool branch_taken_0x23d2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2C0u;
        // 0x23d2c4: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d2c0) {
            ctx->pc = 0x23D1CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d1cc;
        }
    }
    ctx->pc = 0x23D2C8u;
label_23d2c8:
    // 0x23d2c8: 0xa2110001  sb          $s1, 0x1($s0)
    ctx->pc = 0x23d2c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
label_23d2cc:
    // 0x23d2cc: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x23D2CCu;
    {
        const bool branch_taken_0x23d2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d2cc) {
            ctx->pc = 0x23D294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d294;
        }
    }
    ctx->pc = 0x23D2D4u;
label_23d2d4:
    // 0x23d2d4: 0x82030001  lb          $v1, 0x1($s0)
    ctx->pc = 0x23d2d4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x23d2d8: 0x460ffdf  bltz        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x23D2D8u;
    {
        const bool branch_taken_0x23d2d8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x23d2d8) {
            ctx->pc = 0x23D258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d258;
        }
    }
    ctx->pc = 0x23D2E0u;
    // 0x23d2e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23d2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d2e4: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x23D2E4u;
    {
        const bool branch_taken_0x23d2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2E4u;
        // 0x23d2e8: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d2e4) {
            ctx->pc = 0x23D258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d258;
        }
    }
    ctx->pc = 0x23D2ECu;
label_23d2ec:
    // 0x23d2ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23d2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23d2f0:
    // 0x23d2f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23d2f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d2f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23d2f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d2f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23d2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x23D2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D2FCu;
        // 0x23d300: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D304u;
    // 0x23d304: 0x0  nop
    ctx->pc = 0x23d304u;
    // NOP
    // 0x23d308: 0x0  nop
    ctx->pc = 0x23d308u;
    // NOP
    // 0x23d30c: 0x0  nop
    ctx->pc = 0x23d30cu;
    // NOP
    ctx->pc = 0x23d310u;
}
