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

// Function: sub_0012A9A0
// Address: 0x12a9a0 - 0x12acc0
void sub_0012A9A0_0x12a9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A9A0_0x12a9a0");
#endif

    switch (ctx->pc) {
        case 0x12a9a0u: goto label_12a9a0;
        case 0x12a9a4u: goto label_12a9a4;
        case 0x12a9a8u: goto label_12a9a8;
        case 0x12a9acu: goto label_12a9ac;
        case 0x12a9b0u: goto label_12a9b0;
        case 0x12a9b4u: goto label_12a9b4;
        case 0x12a9b8u: goto label_12a9b8;
        case 0x12a9bcu: goto label_12a9bc;
        case 0x12a9c0u: goto label_12a9c0;
        case 0x12a9c4u: goto label_12a9c4;
        case 0x12a9c8u: goto label_12a9c8;
        case 0x12a9ccu: goto label_12a9cc;
        case 0x12a9d0u: goto label_12a9d0;
        case 0x12a9d4u: goto label_12a9d4;
        case 0x12a9d8u: goto label_12a9d8;
        case 0x12a9dcu: goto label_12a9dc;
        case 0x12a9e0u: goto label_12a9e0;
        case 0x12a9e4u: goto label_12a9e4;
        case 0x12a9e8u: goto label_12a9e8;
        case 0x12a9ecu: goto label_12a9ec;
        case 0x12a9f0u: goto label_12a9f0;
        case 0x12a9f4u: goto label_12a9f4;
        case 0x12a9f8u: goto label_12a9f8;
        case 0x12a9fcu: goto label_12a9fc;
        case 0x12aa00u: goto label_12aa00;
        case 0x12aa04u: goto label_12aa04;
        case 0x12aa08u: goto label_12aa08;
        case 0x12aa0cu: goto label_12aa0c;
        case 0x12aa10u: goto label_12aa10;
        case 0x12aa14u: goto label_12aa14;
        case 0x12aa18u: goto label_12aa18;
        case 0x12aa1cu: goto label_12aa1c;
        case 0x12aa20u: goto label_12aa20;
        case 0x12aa24u: goto label_12aa24;
        case 0x12aa28u: goto label_12aa28;
        case 0x12aa2cu: goto label_12aa2c;
        case 0x12aa30u: goto label_12aa30;
        case 0x12aa34u: goto label_12aa34;
        case 0x12aa38u: goto label_12aa38;
        case 0x12aa3cu: goto label_12aa3c;
        case 0x12aa40u: goto label_12aa40;
        case 0x12aa44u: goto label_12aa44;
        case 0x12aa48u: goto label_12aa48;
        case 0x12aa4cu: goto label_12aa4c;
        case 0x12aa50u: goto label_12aa50;
        case 0x12aa54u: goto label_12aa54;
        case 0x12aa58u: goto label_12aa58;
        case 0x12aa5cu: goto label_12aa5c;
        case 0x12aa60u: goto label_12aa60;
        case 0x12aa64u: goto label_12aa64;
        case 0x12aa68u: goto label_12aa68;
        case 0x12aa6cu: goto label_12aa6c;
        case 0x12aa70u: goto label_12aa70;
        case 0x12aa74u: goto label_12aa74;
        case 0x12aa78u: goto label_12aa78;
        case 0x12aa7cu: goto label_12aa7c;
        case 0x12aa80u: goto label_12aa80;
        case 0x12aa84u: goto label_12aa84;
        case 0x12aa88u: goto label_12aa88;
        case 0x12aa8cu: goto label_12aa8c;
        case 0x12aa90u: goto label_12aa90;
        case 0x12aa94u: goto label_12aa94;
        case 0x12aa98u: goto label_12aa98;
        case 0x12aa9cu: goto label_12aa9c;
        case 0x12aaa0u: goto label_12aaa0;
        case 0x12aaa4u: goto label_12aaa4;
        case 0x12aaa8u: goto label_12aaa8;
        case 0x12aaacu: goto label_12aaac;
        case 0x12aab0u: goto label_12aab0;
        case 0x12aab4u: goto label_12aab4;
        case 0x12aab8u: goto label_12aab8;
        case 0x12aabcu: goto label_12aabc;
        case 0x12aac0u: goto label_12aac0;
        case 0x12aac4u: goto label_12aac4;
        case 0x12aac8u: goto label_12aac8;
        case 0x12aaccu: goto label_12aacc;
        case 0x12aad0u: goto label_12aad0;
        case 0x12aad4u: goto label_12aad4;
        case 0x12aad8u: goto label_12aad8;
        case 0x12aadcu: goto label_12aadc;
        case 0x12aae0u: goto label_12aae0;
        case 0x12aae4u: goto label_12aae4;
        case 0x12aae8u: goto label_12aae8;
        case 0x12aaecu: goto label_12aaec;
        case 0x12aaf0u: goto label_12aaf0;
        case 0x12aaf4u: goto label_12aaf4;
        case 0x12aaf8u: goto label_12aaf8;
        case 0x12aafcu: goto label_12aafc;
        case 0x12ab00u: goto label_12ab00;
        case 0x12ab04u: goto label_12ab04;
        case 0x12ab08u: goto label_12ab08;
        case 0x12ab0cu: goto label_12ab0c;
        case 0x12ab10u: goto label_12ab10;
        case 0x12ab14u: goto label_12ab14;
        case 0x12ab18u: goto label_12ab18;
        case 0x12ab1cu: goto label_12ab1c;
        case 0x12ab20u: goto label_12ab20;
        case 0x12ab24u: goto label_12ab24;
        case 0x12ab28u: goto label_12ab28;
        case 0x12ab2cu: goto label_12ab2c;
        case 0x12ab30u: goto label_12ab30;
        case 0x12ab34u: goto label_12ab34;
        case 0x12ab38u: goto label_12ab38;
        case 0x12ab3cu: goto label_12ab3c;
        case 0x12ab40u: goto label_12ab40;
        case 0x12ab44u: goto label_12ab44;
        case 0x12ab48u: goto label_12ab48;
        case 0x12ab4cu: goto label_12ab4c;
        case 0x12ab50u: goto label_12ab50;
        case 0x12ab54u: goto label_12ab54;
        case 0x12ab58u: goto label_12ab58;
        case 0x12ab5cu: goto label_12ab5c;
        case 0x12ab60u: goto label_12ab60;
        case 0x12ab64u: goto label_12ab64;
        case 0x12ab68u: goto label_12ab68;
        case 0x12ab6cu: goto label_12ab6c;
        case 0x12ab70u: goto label_12ab70;
        case 0x12ab74u: goto label_12ab74;
        case 0x12ab78u: goto label_12ab78;
        case 0x12ab7cu: goto label_12ab7c;
        case 0x12ab80u: goto label_12ab80;
        case 0x12ab84u: goto label_12ab84;
        case 0x12ab88u: goto label_12ab88;
        case 0x12ab8cu: goto label_12ab8c;
        case 0x12ab90u: goto label_12ab90;
        case 0x12ab94u: goto label_12ab94;
        case 0x12ab98u: goto label_12ab98;
        case 0x12ab9cu: goto label_12ab9c;
        case 0x12aba0u: goto label_12aba0;
        case 0x12aba4u: goto label_12aba4;
        case 0x12aba8u: goto label_12aba8;
        case 0x12abacu: goto label_12abac;
        case 0x12abb0u: goto label_12abb0;
        case 0x12abb4u: goto label_12abb4;
        case 0x12abb8u: goto label_12abb8;
        case 0x12abbcu: goto label_12abbc;
        case 0x12abc0u: goto label_12abc0;
        case 0x12abc4u: goto label_12abc4;
        case 0x12abc8u: goto label_12abc8;
        case 0x12abccu: goto label_12abcc;
        case 0x12abd0u: goto label_12abd0;
        case 0x12abd4u: goto label_12abd4;
        case 0x12abd8u: goto label_12abd8;
        case 0x12abdcu: goto label_12abdc;
        case 0x12abe0u: goto label_12abe0;
        case 0x12abe4u: goto label_12abe4;
        case 0x12abe8u: goto label_12abe8;
        case 0x12abecu: goto label_12abec;
        case 0x12abf0u: goto label_12abf0;
        case 0x12abf4u: goto label_12abf4;
        case 0x12abf8u: goto label_12abf8;
        case 0x12abfcu: goto label_12abfc;
        case 0x12ac00u: goto label_12ac00;
        case 0x12ac04u: goto label_12ac04;
        case 0x12ac08u: goto label_12ac08;
        case 0x12ac0cu: goto label_12ac0c;
        case 0x12ac10u: goto label_12ac10;
        case 0x12ac14u: goto label_12ac14;
        case 0x12ac18u: goto label_12ac18;
        case 0x12ac1cu: goto label_12ac1c;
        case 0x12ac20u: goto label_12ac20;
        case 0x12ac24u: goto label_12ac24;
        case 0x12ac28u: goto label_12ac28;
        case 0x12ac2cu: goto label_12ac2c;
        case 0x12ac30u: goto label_12ac30;
        case 0x12ac34u: goto label_12ac34;
        case 0x12ac38u: goto label_12ac38;
        case 0x12ac3cu: goto label_12ac3c;
        case 0x12ac40u: goto label_12ac40;
        case 0x12ac44u: goto label_12ac44;
        case 0x12ac48u: goto label_12ac48;
        case 0x12ac4cu: goto label_12ac4c;
        case 0x12ac50u: goto label_12ac50;
        case 0x12ac54u: goto label_12ac54;
        case 0x12ac58u: goto label_12ac58;
        case 0x12ac5cu: goto label_12ac5c;
        case 0x12ac60u: goto label_12ac60;
        case 0x12ac64u: goto label_12ac64;
        case 0x12ac68u: goto label_12ac68;
        case 0x12ac6cu: goto label_12ac6c;
        case 0x12ac70u: goto label_12ac70;
        case 0x12ac74u: goto label_12ac74;
        case 0x12ac78u: goto label_12ac78;
        case 0x12ac7cu: goto label_12ac7c;
        case 0x12ac80u: goto label_12ac80;
        case 0x12ac84u: goto label_12ac84;
        case 0x12ac88u: goto label_12ac88;
        case 0x12ac8cu: goto label_12ac8c;
        case 0x12ac90u: goto label_12ac90;
        case 0x12ac94u: goto label_12ac94;
        case 0x12ac98u: goto label_12ac98;
        case 0x12ac9cu: goto label_12ac9c;
        case 0x12aca0u: goto label_12aca0;
        case 0x12aca4u: goto label_12aca4;
        case 0x12aca8u: goto label_12aca8;
        case 0x12acacu: goto label_12acac;
        case 0x12acb0u: goto label_12acb0;
        case 0x12acb4u: goto label_12acb4;
        case 0x12acb8u: goto label_12acb8;
        case 0x12acbcu: goto label_12acbc;
        default: break;
    }

    ctx->pc = 0x12a9a0u;

label_12a9a0:
    // 0x12a9a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x12a9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_12a9a4:
    // 0x12a9a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x12a9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_12a9a8:
    // 0x12a9a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12a9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_12a9ac:
    // 0x12a9ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12a9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_12a9b0:
    // 0x12a9b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12a9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_12a9b4:
    // 0x12a9b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12a9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_12a9b8:
    // 0x12a9b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12a9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_12a9bc:
    // 0x12a9bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12a9bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12a9c0:
    // 0x12a9c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12a9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_12a9c4:
    // 0x12a9c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12a9c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_12a9c8:
    // 0x12a9c8: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x12a9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_12a9cc:
    // 0x12a9cc: 0x2232821  addu        $a1, $s1, $v1
    ctx->pc = 0x12a9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_12a9d0:
    // 0x12a9d0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12a9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_12a9d4:
    // 0x12a9d4: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x12a9d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_12a9d8:
    // 0x12a9d8: 0x1420003a  bnez        $at, . + 4 + (0x3A << 2)
label_12a9dc:
    if (ctx->pc == 0x12A9DCu) {
        ctx->pc = 0x12A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A9D8u;
        // 0x12a9dc: 0x24a70004  addiu       $a3, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12A9E0u;
        goto label_12a9e0;
    }
    ctx->pc = 0x12A9D8u;
    {
        const bool branch_taken_0x12a9d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A9D8u;
        // 0x12a9dc: 0x24a70004  addiu       $a3, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a9d8) {
            ctx->pc = 0x12AAC4u;
            goto label_12aac4;
        }
    }
    ctx->pc = 0x12A9E0u;
label_12a9e0:
    // 0x12a9e0: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x12a9e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_12a9e4:
    // 0x12a9e4: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
label_12a9e8:
    if (ctx->pc == 0x12A9E8u) {
        ctx->pc = 0x12A9ECu;
        goto label_12a9ec;
    }
    ctx->pc = 0x12A9E4u;
    {
        const bool branch_taken_0x12a9e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a9e4) {
            ctx->pc = 0x12AA28u;
            goto label_12aa28;
        }
    }
    ctx->pc = 0x12A9ECu;
label_12a9ec:
    // 0x12a9ec: 0x2464fffe  addiu       $a0, $v1, -0x2
    ctx->pc = 0x12a9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_12a9f0:
    // 0x12a9f0: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x12a9f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_12a9f4:
    // 0x12a9f4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
label_12a9f8:
    if (ctx->pc == 0x12A9F8u) {
        ctx->pc = 0x12A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A9F4u;
        // 0x12a9f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12A9FCu;
        goto label_12a9fc;
    }
    ctx->pc = 0x12A9F4u;
    {
        const bool branch_taken_0x12a9f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A9F4u;
        // 0x12a9f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a9f4) {
            ctx->pc = 0x12AA20u;
            goto label_12aa20;
        }
    }
    ctx->pc = 0x12A9FCu;
label_12a9fc:
    // 0x12a9fc: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x12a9fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12aa00:
    // 0x12aa00: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x12aa00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12aa04:
    // 0x12aa04: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_12aa08:
    if (ctx->pc == 0x12AA08u) {
        ctx->pc = 0x12AA0Cu;
        goto label_12aa0c;
    }
    ctx->pc = 0x12AA04u;
    {
        const bool branch_taken_0x12aa04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12aa04) {
            ctx->pc = 0x12AA20u;
            goto label_12aa20;
        }
    }
    ctx->pc = 0x12AA0Cu;
label_12aa0c:
    // 0x12aa0c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x12aa0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_12aa10:
    // 0x12aa10: 0xc4182a  slt         $v1, $a2, $a0
    ctx->pc = 0x12aa10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_12aa14:
    // 0x12aa14: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
label_12aa18:
    if (ctx->pc == 0x12AA18u) {
        ctx->pc = 0x12AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA14u;
        // 0x12aa18: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AA1Cu;
        goto label_12aa1c;
    }
    ctx->pc = 0x12AA14u;
    {
        const bool branch_taken_0x12aa14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA14u;
        // 0x12aa18: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aa14) {
            ctx->pc = 0x12A9FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a9fc;
        }
    }
    ctx->pc = 0x12AA1Cu;
label_12aa1c:
    // 0x12aa1c: 0x0  nop
    ctx->pc = 0x12aa1cu;
    // NOP
label_12aa20:
    // 0x12aa20: 0x10000029  b           . + 4 + (0x29 << 2)
label_12aa24:
    if (ctx->pc == 0x12AA24u) {
        ctx->pc = 0x12AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA20u;
        // 0x12aa24: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AA28u;
        goto label_12aa28;
    }
    ctx->pc = 0x12AA20u;
    {
        const bool branch_taken_0x12aa20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA20u;
        // 0x12aa24: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aa20) {
            ctx->pc = 0x12AAC8u;
            goto label_12aac8;
        }
    }
    ctx->pc = 0x12AA28u;
label_12aa28:
    // 0x12aa28: 0x2466ffff  addiu       $a2, $v1, -0x1
    ctx->pc = 0x12aa28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_12aa2c:
    // 0x12aa2c: 0x18c00018  blez        $a2, . + 4 + (0x18 << 2)
label_12aa30:
    if (ctx->pc == 0x12AA30u) {
        ctx->pc = 0x12AA34u;
        goto label_12aa34;
    }
    ctx->pc = 0x12AA2Cu;
    {
        const bool branch_taken_0x12aa2c = (GPR_S64(ctx, 6) <= 0);
        if (branch_taken_0x12aa2c) {
            ctx->pc = 0x12AA90u;
            goto label_12aa90;
        }
    }
    ctx->pc = 0x12AA34u;
label_12aa34:
    // 0x12aa34: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
label_12aa38:
    if (ctx->pc == 0x12AA38u) {
        ctx->pc = 0x12AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA34u;
        // 0x12aa38: 0x62043  sra         $a0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AA3Cu;
        goto label_12aa3c;
    }
    ctx->pc = 0x12AA34u;
    {
        const bool branch_taken_0x12aa34 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x12AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA34u;
        // 0x12aa38: 0x62043  sra         $a0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aa34) {
            ctx->pc = 0x12AA44u;
            goto label_12aa44;
        }
    }
    ctx->pc = 0x12AA3Cu;
label_12aa3c:
    // 0x12aa3c: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x12aa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_12aa40:
    // 0x12aa40: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x12aa40u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_12aa44:
    // 0x12aa44: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12aa44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_12aa48:
    // 0x12aa48: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x12aa48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_12aa4c:
    // 0x12aa4c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x12aa4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12aa50:
    // 0x12aa50: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x12aa50u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12aa54:
    // 0x12aa54: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_12aa58:
    if (ctx->pc == 0x12AA58u) {
        ctx->pc = 0x12AA5Cu;
        goto label_12aa5c;
    }
    ctx->pc = 0x12AA54u;
    {
        const bool branch_taken_0x12aa54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12aa54) {
            ctx->pc = 0x12AA64u;
            goto label_12aa64;
        }
    }
    ctx->pc = 0x12AA5Cu;
label_12aa5c:
    // 0x12aa5c: 0x10000019  b           . + 4 + (0x19 << 2)
label_12aa60:
    if (ctx->pc == 0x12AA60u) {
        ctx->pc = 0x12AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA5Cu;
        // 0x12aa60: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AA64u;
        goto label_12aa64;
    }
    ctx->pc = 0x12AA5Cu;
    {
        const bool branch_taken_0x12aa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA5Cu;
        // 0x12aa60: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aa5c) {
            ctx->pc = 0x12AAC4u;
            goto label_12aac4;
        }
    }
    ctx->pc = 0x12AA64u;
label_12aa64:
    // 0x12aa64: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x12aa64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12aa68:
    // 0x12aa68: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_12aa6c:
    if (ctx->pc == 0x12AA6Cu) {
        ctx->pc = 0x12AA70u;
        goto label_12aa70;
    }
    ctx->pc = 0x12AA68u;
    {
        const bool branch_taken_0x12aa68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12aa68) {
            ctx->pc = 0x12AA78u;
            goto label_12aa78;
        }
    }
    ctx->pc = 0x12AA70u;
label_12aa70:
    // 0x12aa70: 0x10000005  b           . + 4 + (0x5 << 2)
label_12aa74:
    if (ctx->pc == 0x12AA74u) {
        ctx->pc = 0x12AA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA70u;
        // 0x12aa74: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AA78u;
        goto label_12aa78;
    }
    ctx->pc = 0x12AA70u;
    {
        const bool branch_taken_0x12aa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA70u;
        // 0x12aa74: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aa70) {
            ctx->pc = 0x12AA88u;
            goto label_12aa88;
        }
    }
    ctx->pc = 0x12AA78u;
label_12aa78:
    // 0x12aa78: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x12aa78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_12aa7c:
    // 0x12aa7c: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x12aa7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_12aa80:
    // 0x12aa80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12aa80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12aa84:
    // 0x12aa84: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x12aa84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_12aa88:
    // 0x12aa88: 0x1cc0ffea  bgtz        $a2, . + 4 + (-0x16 << 2)
label_12aa8c:
    if (ctx->pc == 0x12AA8Cu) {
        ctx->pc = 0x12AA90u;
        goto label_12aa90;
    }
    ctx->pc = 0x12AA88u;
    {
        const bool branch_taken_0x12aa88 = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x12aa88) {
            ctx->pc = 0x12AA34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12aa34;
        }
    }
    ctx->pc = 0x12AA90u;
label_12aa90:
    // 0x12aa90: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x12aa90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_12aa94:
    // 0x12aa94: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12aa94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_12aa98:
    // 0x12aa98: 0x0  nop
    ctx->pc = 0x12aa98u;
    // NOP
label_12aa9c:
    // 0x12aa9c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x12aa9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12aaa0:
    // 0x12aaa0: 0x4501003f  bc1t        . + 4 + (0x3F << 2)
label_12aaa4:
    if (ctx->pc == 0x12AAA4u) {
        ctx->pc = 0x12AAA8u;
        goto label_12aaa8;
    }
    ctx->pc = 0x12AAA0u;
    {
        const bool branch_taken_0x12aaa0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12aaa0) {
            ctx->pc = 0x12ABA0u;
            goto label_12aba0;
        }
    }
    ctx->pc = 0x12AAA8u;
label_12aaa8:
    // 0x12aaa8: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x12aaa8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12aaac:
    // 0x12aaac: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_12aab0:
    if (ctx->pc == 0x12AAB0u) {
        ctx->pc = 0x12AAB4u;
        goto label_12aab4;
    }
    ctx->pc = 0x12AAACu;
    {
        const bool branch_taken_0x12aaac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12aaac) {
            ctx->pc = 0x12AABCu;
            goto label_12aabc;
        }
    }
    ctx->pc = 0x12AAB4u;
label_12aab4:
    // 0x12aab4: 0x10000002  b           . + 4 + (0x2 << 2)
label_12aab8:
    if (ctx->pc == 0x12AAB8u) {
        ctx->pc = 0x12AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AAB4u;
        // 0x12aab8: 0x24e30004  addiu       $v1, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AABCu;
        goto label_12aabc;
    }
    ctx->pc = 0x12AAB4u;
    {
        const bool branch_taken_0x12aab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AAB4u;
        // 0x12aab8: 0x24e30004  addiu       $v1, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aab4) {
            ctx->pc = 0x12AAC0u;
            goto label_12aac0;
        }
    }
    ctx->pc = 0x12AABCu;
label_12aabc:
    // 0x12aabc: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x12aabcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_12aac0:
    // 0x12aac0: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x12aac0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_12aac4:
    // 0x12aac4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12aac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_12aac8:
    // 0x12aac8: 0x24a40004  addiu       $a0, $a1, 0x4
    ctx->pc = 0x12aac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_12aacc:
    // 0x12aacc: 0x14e40004  bne         $a3, $a0, . + 4 + (0x4 << 2)
label_12aad0:
    if (ctx->pc == 0x12AAD0u) {
        ctx->pc = 0x12AAD4u;
        goto label_12aad4;
    }
    ctx->pc = 0x12AACCu;
    {
        const bool branch_taken_0x12aacc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        if (branch_taken_0x12aacc) {
            ctx->pc = 0x12AAE0u;
            goto label_12aae0;
        }
    }
    ctx->pc = 0x12AAD4u;
label_12aad4:
    // 0x12aad4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x12aad4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_12aad8:
    // 0x12aad8: 0x10000003  b           . + 4 + (0x3 << 2)
label_12aadc:
    if (ctx->pc == 0x12AADCu) {
        ctx->pc = 0x12AADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AAD8u;
        // 0x12aadc: 0xc4e20000  lwc1        $f2, 0x0($a3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AAE0u;
        goto label_12aae0;
    }
    ctx->pc = 0x12AAD8u;
    {
        const bool branch_taken_0x12aad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AAD8u;
        // 0x12aadc: 0xc4e20000  lwc1        $f2, 0x0($a3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aad8) {
            ctx->pc = 0x12AAE8u;
            goto label_12aae8;
        }
    }
    ctx->pc = 0x12AAE0u;
label_12aae0:
    // 0x12aae0: 0xc4e3fffc  lwc1        $f3, -0x4($a3)
    ctx->pc = 0x12aae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_12aae4:
    // 0x12aae4: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x12aae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_12aae8:
    // 0x12aae8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12aae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12aaec:
    // 0x12aaec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12aaecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_12aaf0:
    // 0x12aaf0: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x12aaf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_12aaf4:
    // 0x12aaf4: 0x46036041  sub.s       $f1, $f12, $f3
    ctx->pc = 0x12aaf4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
label_12aaf8:
    // 0x12aaf8: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x12aaf8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12aafc:
    // 0x12aafc: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x12aafcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
label_12ab00:
    // 0x12ab00: 0xe6400124  swc1        $f0, 0x124($s2)
    ctx->pc = 0x12ab00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 292), bits); }
label_12ab04:
    // 0x12ab04: 0x45010028  bc1t        . + 4 + (0x28 << 2)
label_12ab08:
    if (ctx->pc == 0x12AB08u) {
        ctx->pc = 0x12AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB04u;
        // 0x12ab08: 0xe6410120  swc1        $f1, 0x120($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 288), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AB0Cu;
        goto label_12ab0c;
    }
    ctx->pc = 0x12AB04u;
    {
        const bool branch_taken_0x12ab04 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB04u;
        // 0x12ab08: 0xe6410120  swc1        $f1, 0x120($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 288), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ab04) {
            ctx->pc = 0x12ABA8u;
            goto label_12aba8;
        }
    }
    ctx->pc = 0x12AB0Cu;
label_12ab0c:
    // 0x12ab0c: 0x9625000e  lhu         $a1, 0xE($s1)
    ctx->pc = 0x12ab0cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
label_12ab10:
    // 0x12ab10: 0xe42023  subu        $a0, $a3, $a0
    ctx->pc = 0x12ab10u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_12ab14:
    // 0x12ab14: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_12ab18:
    if (ctx->pc == 0x12AB18u) {
        ctx->pc = 0x12AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB14u;
        // 0x12ab18: 0x41883  sra         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AB1Cu;
        goto label_12ab1c;
    }
    ctx->pc = 0x12AB14u;
    {
        const bool branch_taken_0x12ab14 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x12AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB14u;
        // 0x12ab18: 0x41883  sra         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ab14) {
            ctx->pc = 0x12AB24u;
            goto label_12ab24;
        }
    }
    ctx->pc = 0x12AB1Cu;
label_12ab1c:
    // 0x12ab1c: 0x24830003  addiu       $v1, $a0, 0x3
    ctx->pc = 0x12ab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
label_12ab20:
    // 0x12ab20: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x12ab20u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
label_12ab24:
    // 0x12ab24: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x12ab24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_12ab28:
    // 0x12ab28: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x12ab28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_12ab2c:
    // 0x12ab2c: 0x8e540128  lw          $s4, 0x128($s2)
    ctx->pc = 0x12ab2cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 296)));
label_12ab30:
    // 0x12ab30: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x12ab30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12ab34:
    // 0x12ab34: 0xc39821  addu        $s3, $a2, $v1
    ctx->pc = 0x12ab34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_12ab38:
    // 0x12ab38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12ab38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_12ab3c:
    // 0x12ab3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12ab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12ab40:
    // 0x12ab40: 0x2a31804  sllv        $v1, $v1, $s5
    ctx->pc = 0x12ab40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 21) & 0x1F));
label_12ab44:
    // 0x12ab44: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x12ab44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
label_12ab48:
    // 0x12ab48: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
label_12ab4c:
    if (ctx->pc == 0x12AB4Cu) {
        ctx->pc = 0x12AB50u;
        goto label_12ab50;
    }
    ctx->pc = 0x12AB48u;
    {
        const bool branch_taken_0x12ab48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ab48) {
            ctx->pc = 0x12AC68u;
            goto label_12ac68;
        }
    }
    ctx->pc = 0x12AB50u;
label_12ab50:
    // 0x12ab50: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x12ab50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_12ab54:
    // 0x12ab54: 0x2aa30009  slti        $v1, $s5, 0x9
    ctx->pc = 0x12ab54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)9) ? 1 : 0);
label_12ab58:
    // 0x12ab58: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
label_12ab5c:
    if (ctx->pc == 0x12AB5Cu) {
        ctx->pc = 0x12AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB58u;
        // 0x12ab5c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AB60u;
        goto label_12ab60;
    }
    ctx->pc = 0x12AB58u;
    {
        const bool branch_taken_0x12ab58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB58u;
        // 0x12ab5c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ab58) {
            ctx->pc = 0x12AB3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ab3c;
        }
    }
    ctx->pc = 0x12AB60u;
label_12ab60:
    // 0x12ab60: 0x9623000e  lhu         $v1, 0xE($s1)
    ctx->pc = 0x12ab60u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
label_12ab64:
    // 0x12ab64: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x12ab64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12ab68:
    // 0x12ab68: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x12ab68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_12ab6c:
    // 0x12ab6c: 0x2632821  addu        $a1, $s3, $v1
    ctx->pc = 0x12ab6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_12ab70:
    // 0x12ab70: 0x8e510128  lw          $s1, 0x128($s2)
    ctx->pc = 0x12ab70u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 296)));
label_12ab74:
    // 0x12ab74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12ab74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12ab78:
    // 0x12ab78: 0x2831804  sllv        $v1, $v1, $s4
    ctx->pc = 0x12ab78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 20) & 0x1F));
label_12ab7c:
    // 0x12ab7c: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x12ab7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
label_12ab80:
    // 0x12ab80: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
label_12ab84:
    if (ctx->pc == 0x12AB84u) {
        ctx->pc = 0x12AB88u;
        goto label_12ab88;
    }
    ctx->pc = 0x12AB80u;
    {
        const bool branch_taken_0x12ab80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ab80) {
            ctx->pc = 0x12AC80u;
            goto label_12ac80;
        }
    }
    ctx->pc = 0x12AB88u;
label_12ab88:
    // 0x12ab88: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x12ab88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_12ab8c:
    // 0x12ab8c: 0x2a830009  slti        $v1, $s4, 0x9
    ctx->pc = 0x12ab8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)9) ? 1 : 0);
label_12ab90:
    // 0x12ab90: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
label_12ab94:
    if (ctx->pc == 0x12AB94u) {
        ctx->pc = 0x12AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB90u;
        // 0x12ab94: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AB98u;
        goto label_12ab98;
    }
    ctx->pc = 0x12AB90u;
    {
        const bool branch_taken_0x12ab90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB90u;
        // 0x12ab94: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ab90) {
            ctx->pc = 0x12AB74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ab74;
        }
    }
    ctx->pc = 0x12AB98u;
label_12ab98:
    // 0x12ab98: 0x1000003f  b           . + 4 + (0x3F << 2)
label_12ab9c:
    if (ctx->pc == 0x12AB9Cu) {
        ctx->pc = 0x12ABA0u;
        goto label_12aba0;
    }
    ctx->pc = 0x12AB98u;
    {
        const bool branch_taken_0x12ab98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ab98) {
            ctx->pc = 0x12AC98u;
            goto label_12ac98;
        }
    }
    ctx->pc = 0x12ABA0u;
label_12aba0:
    // 0x12aba0: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
label_12aba4:
    if (ctx->pc == 0x12ABA4u) {
        ctx->pc = 0x12ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABA0u;
        // 0x12aba4: 0x24e3fffc  addiu       $v1, $a3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12ABA8u;
        goto label_12aba8;
    }
    ctx->pc = 0x12ABA0u;
    {
        const bool branch_taken_0x12aba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABA0u;
        // 0x12aba4: 0x24e3fffc  addiu       $v1, $a3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aba0) {
            ctx->pc = 0x12AAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12aac0;
        }
    }
    ctx->pc = 0x12ABA8u;
label_12aba8:
    // 0x12aba8: 0x9625000e  lhu         $a1, 0xE($s1)
    ctx->pc = 0x12aba8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
label_12abac:
    // 0x12abac: 0xe42023  subu        $a0, $a3, $a0
    ctx->pc = 0x12abacu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_12abb0:
    // 0x12abb0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_12abb4:
    if (ctx->pc == 0x12ABB4u) {
        ctx->pc = 0x12ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABB0u;
        // 0x12abb4: 0x41883  sra         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12ABB8u;
        goto label_12abb8;
    }
    ctx->pc = 0x12ABB0u;
    {
        const bool branch_taken_0x12abb0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x12ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABB0u;
        // 0x12abb4: 0x41883  sra         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12abb0) {
            ctx->pc = 0x12ABC0u;
            goto label_12abc0;
        }
    }
    ctx->pc = 0x12ABB8u;
label_12abb8:
    // 0x12abb8: 0x24830003  addiu       $v1, $a0, 0x3
    ctx->pc = 0x12abb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
label_12abbc:
    // 0x12abbc: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x12abbcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
label_12abc0:
    // 0x12abc0: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x12abc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_12abc4:
    // 0x12abc4: 0x8e330014  lw          $s3, 0x14($s1)
    ctx->pc = 0x12abc4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_12abc8:
    // 0x12abc8: 0x8e540128  lw          $s4, 0x128($s2)
    ctx->pc = 0x12abc8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 296)));
label_12abcc:
    // 0x12abcc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x12abccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12abd0:
    // 0x12abd0: 0xc38021  addu        $s0, $a2, $v1
    ctx->pc = 0x12abd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_12abd4:
    // 0x12abd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12abd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12abd8:
    // 0x12abd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12abd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12abdc:
    // 0x12abdc: 0x2a31804  sllv        $v1, $v1, $s5
    ctx->pc = 0x12abdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 21) & 0x1F));
label_12abe0:
    // 0x12abe0: 0x2631824  and         $v1, $s3, $v1
    ctx->pc = 0x12abe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & GPR_U64(ctx, 3));
label_12abe4:
    // 0x12abe4: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
label_12abe8:
    if (ctx->pc == 0x12ABE8u) {
        ctx->pc = 0x12ABECu;
        goto label_12abec;
    }
    ctx->pc = 0x12ABE4u;
    {
        const bool branch_taken_0x12abe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12abe4) {
            ctx->pc = 0x12AC38u;
            goto label_12ac38;
        }
    }
    ctx->pc = 0x12ABECu;
label_12abec:
    // 0x12abec: 0x0  nop
    ctx->pc = 0x12abecu;
    // NOP
label_12abf0:
    // 0x12abf0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x12abf0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_12abf4:
    // 0x12abf4: 0x2aa30009  slti        $v1, $s5, 0x9
    ctx->pc = 0x12abf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)9) ? 1 : 0);
label_12abf8:
    // 0x12abf8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
label_12abfc:
    if (ctx->pc == 0x12ABFCu) {
        ctx->pc = 0x12ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABF8u;
        // 0x12abfc: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC00u;
        goto label_12ac00;
    }
    ctx->pc = 0x12ABF8u;
    {
        const bool branch_taken_0x12abf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABF8u;
        // 0x12abfc: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12abf8) {
            ctx->pc = 0x12ABD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12abd8;
        }
    }
    ctx->pc = 0x12AC00u;
label_12ac00:
    // 0x12ac00: 0x8e310014  lw          $s1, 0x14($s1)
    ctx->pc = 0x12ac00u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_12ac04:
    // 0x12ac04: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x12ac04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12ac08:
    // 0x12ac08: 0x8e530128  lw          $s3, 0x128($s2)
    ctx->pc = 0x12ac08u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 296)));
label_12ac0c:
    // 0x12ac0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12ac0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12ac10:
    // 0x12ac10: 0x2831804  sllv        $v1, $v1, $s4
    ctx->pc = 0x12ac10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 20) & 0x1F));
label_12ac14:
    // 0x12ac14: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x12ac14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
label_12ac18:
    // 0x12ac18: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
label_12ac1c:
    if (ctx->pc == 0x12AC1Cu) {
        ctx->pc = 0x12AC20u;
        goto label_12ac20;
    }
    ctx->pc = 0x12AC18u;
    {
        const bool branch_taken_0x12ac18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ac18) {
            ctx->pc = 0x12AC50u;
            goto label_12ac50;
        }
    }
    ctx->pc = 0x12AC20u;
label_12ac20:
    // 0x12ac20: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x12ac20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_12ac24:
    // 0x12ac24: 0x2a830009  slti        $v1, $s4, 0x9
    ctx->pc = 0x12ac24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)9) ? 1 : 0);
label_12ac28:
    // 0x12ac28: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
label_12ac2c:
    if (ctx->pc == 0x12AC2Cu) {
        ctx->pc = 0x12AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC28u;
        // 0x12ac2c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC30u;
        goto label_12ac30;
    }
    ctx->pc = 0x12AC28u;
    {
        const bool branch_taken_0x12ac28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC28u;
        // 0x12ac2c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ac28) {
            ctx->pc = 0x12AC0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ac0c;
        }
    }
    ctx->pc = 0x12AC30u;
label_12ac30:
    // 0x12ac30: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
label_12ac34:
    if (ctx->pc == 0x12AC34u) {
        ctx->pc = 0x12AC38u;
        goto label_12ac38;
    }
    ctx->pc = 0x12AC30u;
    {
        const bool branch_taken_0x12ac30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ac30) {
            ctx->pc = 0x12AB98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ab98;
        }
    }
    ctx->pc = 0x12AC38u;
label_12ac38:
    // 0x12ac38: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x12ac38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_12ac3c:
    // 0x12ac3c: 0x40f809  jalr        $v0
label_12ac40:
    if (ctx->pc == 0x12AC40u) {
        ctx->pc = 0x12AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC3Cu;
        // 0x12ac40: 0x26440080  addiu       $a0, $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC44u;
        goto label_12ac44;
    }
    ctx->pc = 0x12AC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12AC44u);
        ctx->pc = 0x12AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC3Cu;
        // 0x12ac40: 0x26440080  addiu       $a0, $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AC3Cu, 0x12AC44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12AC44u;
label_12ac44:
    // 0x12ac44: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_12ac48:
    if (ctx->pc == 0x12AC48u) {
        ctx->pc = 0x12AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC44u;
        // 0x12ac48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC4Cu;
        goto label_12ac4c;
    }
    ctx->pc = 0x12AC44u;
    {
        const bool branch_taken_0x12ac44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC44u;
        // 0x12ac48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ac44) {
            ctx->pc = 0x12ABF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12abf0;
        }
    }
    ctx->pc = 0x12AC4Cu;
label_12ac4c:
    // 0x12ac4c: 0x0  nop
    ctx->pc = 0x12ac4cu;
    // NOP
label_12ac50:
    // 0x12ac50: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x12ac50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_12ac54:
    // 0x12ac54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12ac54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12ac58:
    // 0x12ac58: 0x40f809  jalr        $v0
label_12ac5c:
    if (ctx->pc == 0x12AC5Cu) {
        ctx->pc = 0x12AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC58u;
        // 0x12ac5c: 0x264400d0  addiu       $a0, $s2, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC60u;
        goto label_12ac60;
    }
    ctx->pc = 0x12AC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12AC60u);
        ctx->pc = 0x12AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC58u;
        // 0x12ac5c: 0x264400d0  addiu       $a0, $s2, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AC58u, 0x12AC60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12AC60u;
label_12ac60:
    // 0x12ac60: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_12ac64:
    if (ctx->pc == 0x12AC64u) {
        ctx->pc = 0x12AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC60u;
        // 0x12ac64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC68u;
        goto label_12ac68;
    }
    ctx->pc = 0x12AC60u;
    {
        const bool branch_taken_0x12ac60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC60u;
        // 0x12ac64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ac60) {
            ctx->pc = 0x12AC20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ac20;
        }
    }
    ctx->pc = 0x12AC68u;
label_12ac68:
    // 0x12ac68: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x12ac68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_12ac6c:
    // 0x12ac6c: 0x40f809  jalr        $v0
label_12ac70:
    if (ctx->pc == 0x12AC70u) {
        ctx->pc = 0x12AC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC6Cu;
        // 0x12ac70: 0x26440080  addiu       $a0, $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC74u;
        goto label_12ac74;
    }
    ctx->pc = 0x12AC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12AC74u);
        ctx->pc = 0x12AC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC6Cu;
        // 0x12ac70: 0x26440080  addiu       $a0, $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AC6Cu, 0x12AC74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12AC74u;
label_12ac74:
    // 0x12ac74: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
label_12ac78:
    if (ctx->pc == 0x12AC78u) {
        ctx->pc = 0x12AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC74u;
        // 0x12ac78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC7Cu;
        goto label_12ac7c;
    }
    ctx->pc = 0x12AC74u;
    {
        const bool branch_taken_0x12ac74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC74u;
        // 0x12ac78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ac74) {
            ctx->pc = 0x12AB50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ab50;
        }
    }
    ctx->pc = 0x12AC7Cu;
label_12ac7c:
    // 0x12ac7c: 0x0  nop
    ctx->pc = 0x12ac7cu;
    // NOP
label_12ac80:
    // 0x12ac80: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12ac80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_12ac84:
    // 0x12ac84: 0x40f809  jalr        $v0
label_12ac88:
    if (ctx->pc == 0x12AC88u) {
        ctx->pc = 0x12AC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC84u;
        // 0x12ac88: 0x264400d0  addiu       $a0, $s2, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC8Cu;
        goto label_12ac8c;
    }
    ctx->pc = 0x12AC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12AC8Cu);
        ctx->pc = 0x12AC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC84u;
        // 0x12ac88: 0x264400d0  addiu       $a0, $s2, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AC84u, 0x12AC8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12AC8Cu;
label_12ac8c:
    // 0x12ac8c: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
label_12ac90:
    if (ctx->pc == 0x12AC90u) {
        ctx->pc = 0x12AC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC8Cu;
        // 0x12ac90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC94u;
        goto label_12ac94;
    }
    ctx->pc = 0x12AC8Cu;
    {
        const bool branch_taken_0x12ac8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC8Cu;
        // 0x12ac90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ac8c) {
            ctx->pc = 0x12AB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ab88;
        }
    }
    ctx->pc = 0x12AC94u;
label_12ac94:
    // 0x12ac94: 0x0  nop
    ctx->pc = 0x12ac94u;
    // NOP
label_12ac98:
    // 0x12ac98: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x12ac98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_12ac9c:
    // 0x12ac9c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12ac9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_12aca0:
    // 0x12aca0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12aca0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_12aca4:
    // 0x12aca4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12aca4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_12aca8:
    // 0x12aca8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12aca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_12acac:
    // 0x12acac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12acacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12acb0:
    // 0x12acb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12acb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_12acb4:
    // 0x12acb4: 0x3e00008  jr          $ra
label_12acb8:
    if (ctx->pc == 0x12ACB8u) {
        ctx->pc = 0x12ACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ACB4u;
        // 0x12acb8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12ACBCu;
        goto label_12acbc;
    }
    ctx->pc = 0x12ACB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12ACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ACB4u;
        // 0x12acb8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ACB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ACBCu;
label_12acbc:
    // 0x12acbc: 0x0  nop
    ctx->pc = 0x12acbcu;
    // NOP
    ctx->pc = 0x12acc0u;
}
