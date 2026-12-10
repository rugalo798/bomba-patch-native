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

// Function: sub_0020BCE0
// Address: 0x20bce0 - 0x20c060
void sub_0020BCE0_0x20bce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020BCE0_0x20bce0");
#endif

    switch (ctx->pc) {
        case 0x20bd40u: goto label_20bd40;
        case 0x20bd60u: goto label_20bd60;
        case 0x20bd68u: goto label_20bd68;
        case 0x20bd88u: goto label_20bd88;
        case 0x20bd98u: goto label_20bd98;
        case 0x20bdb4u: goto label_20bdb4;
        case 0x20bdd8u: goto label_20bdd8;
        case 0x20bdecu: goto label_20bdec;
        case 0x20be24u: goto label_20be24;
        case 0x20be54u: goto label_20be54;
        case 0x20be60u: goto label_20be60;
        case 0x20be78u: goto label_20be78;
        case 0x20bea8u: goto label_20bea8;
        case 0x20bec0u: goto label_20bec0;
        case 0x20bee4u: goto label_20bee4;
        case 0x20beecu: goto label_20beec;
        case 0x20bf08u: goto label_20bf08;
        case 0x20bf3cu: goto label_20bf3c;
        case 0x20bf48u: goto label_20bf48;
        case 0x20bf58u: goto label_20bf58;
        case 0x20bf6cu: goto label_20bf6c;
        case 0x20bf78u: goto label_20bf78;
        case 0x20bf90u: goto label_20bf90;
        case 0x20bfa0u: goto label_20bfa0;
        case 0x20bfccu: goto label_20bfcc;
        case 0x20bff0u: goto label_20bff0;
        case 0x20c010u: goto label_20c010;
        case 0x20c028u: goto label_20c028;
        default: break;
    }

    ctx->pc = 0x20bce0u;

    // 0x20bce0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x20bce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x20bce4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x20bce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x20bce8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x20bce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x20bcec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x20bcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x20bcf0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x20bcf0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bcf4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x20bcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x20bcf8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x20bcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20bcfc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x20bcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x20bd00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20bd00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bd04: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x20bd04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x20bd08: 0x122000cb  beqz        $s1, . + 4 + (0xCB << 2)
    ctx->pc = 0x20BD08u;
    {
        const bool branch_taken_0x20bd08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD08u;
        // 0x20bd0c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd08) {
            ctx->pc = 0x20C038u;
            goto label_20c038;
        }
    }
    ctx->pc = 0x20BD10u;
    // 0x20bd10: 0x120000c9  beqz        $s0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x20BD10u;
    {
        const bool branch_taken_0x20bd10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bd10) {
            ctx->pc = 0x20C038u;
            goto label_20c038;
        }
    }
    ctx->pc = 0x20BD18u;
    // 0x20bd18: 0x8e330000  lw          $s3, 0x0($s1)
    ctx->pc = 0x20bd18u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20bd1c: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x20BD1Cu;
    {
        const bool branch_taken_0x20bd1c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bd1c) {
            ctx->pc = 0x20BD68u;
            goto label_20bd68;
        }
    }
    ctx->pc = 0x20BD24u;
    // 0x20bd24: 0x8272000d  lb          $s2, 0xD($s3)
    ctx->pc = 0x20bd24u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x20bd28: 0x121140  sll         $v0, $s2, 5
    ctx->pc = 0x20bd28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
    // 0x20bd2c: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x20bd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x20bd30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20bd34: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x20bd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x20bd38: 0xc079f34  jal         func_1E7CD0
    ctx->pc = 0x20BD38u;
    SET_GPR_U32(ctx, 31, 0x20BD40u);
    ctx->pc = 0x20BD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BD38u;
    // 0x20bd3c: 0x8c440080  lw          $a0, 0x80($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7CD0u, 0x20BD38u, 0x20BD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BD40u;
label_20bd40:
    // 0x20bd40: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x20bd40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20bd44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bd48: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x20bd48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x20bd4c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x20bd4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bd50: 0x8c660564  lw          $a2, 0x564($v1)
    ctx->pc = 0x20bd50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1380)));
    // 0x20bd54: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x20bd54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bd58: 0xc082e10  jal         func_20B840
    ctx->pc = 0x20BD58u;
    SET_GPR_U32(ctx, 31, 0x20BD60u);
    ctx->pc = 0x20BD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BD58u;
    // 0x20bd5c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B840u, 0x20BD58u, 0x20BD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BD60u;
label_20bd60:
    // 0x20bd60: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x20BD60u;
    {
        const bool branch_taken_0x20bd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD60u;
        // 0x20bd64: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd60) {
            ctx->pc = 0x20C03Cu;
            goto label_20c03c;
        }
    }
    ctx->pc = 0x20BD68u;
label_20bd68:
    // 0x20bd68: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x20bd68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x20bd6c: 0x146000b2  bnez        $v1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x20BD6Cu;
    {
        const bool branch_taken_0x20bd6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20bd6c) {
            ctx->pc = 0x20C038u;
            goto label_20c038;
        }
    }
    ctx->pc = 0x20BD74u;
    // 0x20bd74: 0x2a81000c  slti        $at, $s4, 0xC
    ctx->pc = 0x20bd74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x20bd78: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20BD78u;
    {
        const bool branch_taken_0x20bd78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20bd78) {
            ctx->pc = 0x20BD88u;
            goto label_20bd88;
        }
    }
    ctx->pc = 0x20BD80u;
    // 0x20bd80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20BD80u;
    {
        const bool branch_taken_0x20bd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD80u;
        // 0x20bd84: 0x2414000b  addiu       $s4, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd80) {
            ctx->pc = 0x20BD98u;
            goto label_20bd98;
        }
    }
    ctx->pc = 0x20BD88u;
label_20bd88:
    // 0x20bd88: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x20BD88u;
    {
        const bool branch_taken_0x20bd88 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x20bd88) {
            ctx->pc = 0x20BD98u;
            goto label_20bd98;
        }
    }
    ctx->pc = 0x20BD90u;
    // 0x20bd90: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20BD90u;
    {
        const bool branch_taken_0x20bd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD90u;
        // 0x20bd94: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd90) {
            ctx->pc = 0x20BD98u;
            goto label_20bd98;
        }
    }
    ctx->pc = 0x20BD98u;
label_20bd98:
    // 0x20bd98: 0x10c00043  beqz        $a2, . + 4 + (0x43 << 2)
    ctx->pc = 0x20BD98u;
    {
        const bool branch_taken_0x20bd98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD98u;
        // 0x20bd9c: 0xa234000c  sb          $s4, 0xC($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd98) {
            ctx->pc = 0x20BEA8u;
            goto label_20bea8;
        }
    }
    ctx->pc = 0x20BDA0u;
    // 0x20bda0: 0x8224000c  lb          $a0, 0xC($s1)
    ctx->pc = 0x20bda0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20bda4: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x20bda4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20bda8: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x20BDA8u;
    {
        const bool branch_taken_0x20bda8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BDA8u;
        // 0x20bdac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bda8) {
            ctx->pc = 0x20BDD8u;
            goto label_20bdd8;
        }
    }
    ctx->pc = 0x20BDB0u;
    // 0x20bdb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20bdb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20bdb4:
    // 0x20bdb4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20bdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20bdb8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20bdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20bdbc: 0xaca20564  sw          $v0, 0x564($a1)
    ctx->pc = 0x20bdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1380), GPR_U32(ctx, 2));
    // 0x20bdc0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20bdc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20bdc4: 0x8224000c  lb          $a0, 0xC($s1)
    ctx->pc = 0x20bdc4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20bdc8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x20bdc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20bdcc: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x20BDCCu;
    {
        const bool branch_taken_0x20bdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BDCCu;
        // 0x20bdd0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bdcc) {
            ctx->pc = 0x20BDB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bdb4;
        }
    }
    ctx->pc = 0x20BDD4u;
    // 0x20bdd4: 0x0  nop
    ctx->pc = 0x20bdd4u;
    // NOP
label_20bdd8:
    // 0x20bdd8: 0x4102a  slt         $v0, $zero, $a0
    ctx->pc = 0x20bdd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20bddc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x20bddcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x20bde0: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x20BDE0u;
    {
        const bool branch_taken_0x20bde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BDE0u;
        // 0x20bde4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bde0) {
            ctx->pc = 0x20BEE4u;
            goto label_20bee4;
        }
    }
    ctx->pc = 0x20BDE8u;
    // 0x20bde8: 0x3c0242fa  lui         $v0, 0x42FA
    ctx->pc = 0x20bde8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17146 << 16));
label_20bdec:
    // 0x20bdec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20bdecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20bdf0: 0x0  nop
    ctx->pc = 0x20bdf0u;
    // NOP
    // 0x20bdf4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x20bdf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20bdf8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x20BDF8u;
    {
        const bool branch_taken_0x20bdf8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20bdf8) {
            ctx->pc = 0x20BE04u;
            goto label_20be04;
        }
    }
    ctx->pc = 0x20BE00u;
    // 0x20be00: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x20be00u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_20be04:
    // 0x20be04: 0x92230011  lbu         $v1, 0x11($s1)
    ctx->pc = 0x20be04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x20be08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20be08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20be0c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20BE0Cu;
    {
        const bool branch_taken_0x20be0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20be0c) {
            ctx->pc = 0x20BE24u;
            goto label_20be24;
        }
    }
    ctx->pc = 0x20BE14u;
    // 0x20be14: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20be14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20be18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20be18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20be1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20BE1Cu;
    {
        const bool branch_taken_0x20be1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE1Cu;
        // 0x20be20: 0x27b00084  addiu       $s0, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be1c) {
            ctx->pc = 0x20BE2Cu;
            goto label_20be2c;
        }
    }
    ctx->pc = 0x20BE24u;
label_20be24:
    // 0x20be24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20be24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20be28: 0x27b00084  addiu       $s0, $sp, 0x84
    ctx->pc = 0x20be28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
label_20be2c:
    // 0x20be2c: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x20be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x20be30: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x20be30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x20be34: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x20be34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x20be38: 0xe7b40088  swc1        $f20, 0x88($sp)
    ctx->pc = 0x20be38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x20be3c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x20be3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x20be40: 0x8222000c  lb          $v0, 0xC($s1)
    ctx->pc = 0x20be40u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20be44: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x20be44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20be48: 0x1020003c  beqz        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x20BE48u;
    {
        const bool branch_taken_0x20be48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE48u;
        // 0x20be4c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be48) {
            ctx->pc = 0x20BF3Cu;
            goto label_20bf3c;
        }
    }
    ctx->pc = 0x20BE50u;
    // 0x20be50: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x20be50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20be54:
    // 0x20be54: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x20be54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x20be58: 0xc082918  jal         func_20A460
    ctx->pc = 0x20BE58u;
    SET_GPR_U32(ctx, 31, 0x20BE60u);
    ctx->pc = 0x20BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BE58u;
    // 0x20be5c: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20BE58u, 0x20BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BE60u;
label_20be60:
    // 0x20be60: 0x8226000d  lb          $a2, 0xD($s1)
    ctx->pc = 0x20be60u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x20be64: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x20be64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x20be68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20be68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20be6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20be6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20be70: 0xc082660  jal         func_209980
    ctx->pc = 0x20BE70u;
    SET_GPR_U32(ctx, 31, 0x20BE78u);
    ctx->pc = 0x20BE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BE70u;
    // 0x20be74: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209980u, 0x20BE70u, 0x20BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BE78u;
label_20be78:
    // 0x20be78: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x20be78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20be7c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x20be7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x20be80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20be80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20be84: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x20be84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x20be88: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x20be88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x20be8c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x20be8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x20be90: 0x8222000c  lb          $v0, 0xC($s1)
    ctx->pc = 0x20be90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20be94: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x20be94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20be98: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20BE98u;
    {
        const bool branch_taken_0x20be98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE98u;
        // 0x20be9c: 0x2673007c  addiu       $s3, $s3, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be98) {
            ctx->pc = 0x20BE54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20be54;
        }
    }
    ctx->pc = 0x20BEA0u;
    // 0x20bea0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x20BEA0u;
    {
        const bool branch_taken_0x20bea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BEA0u;
        // 0x20bea4: 0x8e250594  lw          $a1, 0x594($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1428)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bea0) {
            ctx->pc = 0x20BF40u;
            goto label_20bf40;
        }
    }
    ctx->pc = 0x20BEA8u;
label_20bea8:
    // 0x20bea8: 0x8224000c  lb          $a0, 0xC($s1)
    ctx->pc = 0x20bea8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20beac: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x20beacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20beb0: 0x1020ffc9  beqz        $at, . + 4 + (-0x37 << 2)
    ctx->pc = 0x20BEB0u;
    {
        const bool branch_taken_0x20beb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BEB0u;
        // 0x20beb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20beb0) {
            ctx->pc = 0x20BDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bdd8;
        }
    }
    ctx->pc = 0x20BEB8u;
    // 0x20beb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20beb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bebc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20bebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20bec0:
    // 0x20bec0: 0xaca30564  sw          $v1, 0x564($a1)
    ctx->pc = 0x20bec0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1380), GPR_U32(ctx, 3));
    // 0x20bec4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x20bec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x20bec8: 0x8224000c  lb          $a0, 0xC($s1)
    ctx->pc = 0x20bec8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20becc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20beccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20bed0: 0xc4102a  slt         $v0, $a2, $a0
    ctx->pc = 0x20bed0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20bed4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20BED4u;
    {
        const bool branch_taken_0x20bed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20bed4) {
            ctx->pc = 0x20BEC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bec0;
        }
    }
    ctx->pc = 0x20BEDCu;
    // 0x20bedc: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x20BEDCu;
    {
        const bool branch_taken_0x20bedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bedc) {
            ctx->pc = 0x20BDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bdd8;
        }
    }
    ctx->pc = 0x20BEE4u;
label_20bee4:
    // 0x20bee4: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x20bee4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bee8: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x20bee8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20beec:
    // 0x20beec: 0x8e26059c  lw          $a2, 0x59C($s1)
    ctx->pc = 0x20beecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1436)));
    // 0x20bef0: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x20bef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x20bef4: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x20bef4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20bef8: 0x26250594  addiu       $a1, $s1, 0x594
    ctx->pc = 0x20bef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1428));
    // 0x20befc: 0x8e890564  lw          $t1, 0x564($s4)
    ctx->pc = 0x20befcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1380)));
    // 0x20bf00: 0xc082998  jal         func_20A660
    ctx->pc = 0x20BF00u;
    SET_GPR_U32(ctx, 31, 0x20BF08u);
    ctx->pc = 0x20BF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF00u;
    // 0x20bf04: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A660u, 0x20BF00u, 0x20BF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF08u;
label_20bf08:
    // 0x20bf08: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x20bf08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20bf0c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x20BF0Cu;
    {
        const bool branch_taken_0x20bf0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20bf0c) {
            ctx->pc = 0x20BF18u;
            goto label_20bf18;
        }
    }
    ctx->pc = 0x20BF14u;
    // 0x20bf14: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x20bf14u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_20bf18:
    // 0x20bf18: 0x8222000c  lb          $v0, 0xC($s1)
    ctx->pc = 0x20bf18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20bf1c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x20bf1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x20bf20: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x20bf20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x20bf24: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x20bf24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x20bf28: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x20bf28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20bf2c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x20BF2Cu;
    {
        const bool branch_taken_0x20bf2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF2Cu;
        // 0x20bf30: 0x2673007c  addiu       $s3, $s3, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bf2c) {
            ctx->pc = 0x20BEECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20beec;
        }
    }
    ctx->pc = 0x20BF34u;
    // 0x20bf34: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x20BF34u;
    {
        const bool branch_taken_0x20bf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF34u;
        // 0x20bf38: 0x3c0242fa  lui         $v0, 0x42FA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bf34) {
            ctx->pc = 0x20BDECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bdec;
        }
    }
    ctx->pc = 0x20BF3Cu;
label_20bf3c:
    // 0x20bf3c: 0x8e250594  lw          $a1, 0x594($s1)
    ctx->pc = 0x20bf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1428)));
label_20bf40:
    // 0x20bf40: 0xc0b2754  jal         func_2C9D50
    ctx->pc = 0x20BF40u;
    SET_GPR_U32(ctx, 31, 0x20BF48u);
    ctx->pc = 0x20BF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF40u;
    // 0x20bf44: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9D50u, 0x20BF40u, 0x20BF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF48u;
label_20bf48:
    // 0x20bf48: 0xae2205a0  sw          $v0, 0x5A0($s1)
    ctx->pc = 0x20bf48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1440), GPR_U32(ctx, 2));
    // 0x20bf4c: 0x8e2405a0  lw          $a0, 0x5A0($s1)
    ctx->pc = 0x20bf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1440)));
    // 0x20bf50: 0xc0b2498  jal         func_2C9260
    ctx->pc = 0x20BF50u;
    SET_GPR_U32(ctx, 31, 0x20BF58u);
    ctx->pc = 0x20BF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF50u;
    // 0x20bf54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9260u, 0x20BF50u, 0x20BF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF58u;
label_20bf58:
    // 0x20bf58: 0xa220000d  sb          $zero, 0xD($s1)
    ctx->pc = 0x20bf58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x20bf5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20bf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20bf60: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x20bf60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x20bf64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20bf64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bf68: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x20bf68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20bf6c:
    // 0x20bf6c: 0x8e040594  lw          $a0, 0x594($s0)
    ctx->pc = 0x20bf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1428)));
    // 0x20bf70: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x20BF70u;
    SET_GPR_U32(ctx, 31, 0x20BF78u);
    ctx->pc = 0x20BF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF70u;
    // 0x20bf74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x20BF70u, 0x20BF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF78u;
label_20bf78:
    // 0x20bf78: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x20bf78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x20bf7c: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x20bf7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x20bf80: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20BF80u;
    {
        const bool branch_taken_0x20bf80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF80u;
        // 0x20bf84: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bf80) {
            ctx->pc = 0x20BF6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bf6c;
        }
    }
    ctx->pc = 0x20BF88u;
    // 0x20bf88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20bf88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bf8c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x20bf8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20bf90:
    // 0x20bf90: 0x26130010  addiu       $s3, $s0, 0x10
    ctx->pc = 0x20bf90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x20bf94: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x20bf94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x20bf98: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x20BF98u;
    SET_GPR_U32(ctx, 31, 0x20BFA0u);
    ctx->pc = 0x20BF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF98u;
    // 0x20bf9c: 0x26640028  addiu       $a0, $s3, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x20BF98u, 0x20BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BFA0u;
label_20bfa0:
    // 0x20bfa0: 0x8222000d  lb          $v0, 0xD($s1)
    ctx->pc = 0x20bfa0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x20bfa4: 0x16420012  bne         $s2, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20BFA4u;
    {
        const bool branch_taken_0x20bfa4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20bfa4) {
            ctx->pc = 0x20BFF0u;
            goto label_20bff0;
        }
    }
    ctx->pc = 0x20BFACu;
    // 0x20bfac: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x20bfacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x20bfb0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20bfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bfb4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20BFB4u;
    {
        const bool branch_taken_0x20bfb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20bfb4) {
            ctx->pc = 0x20BFCCu;
            goto label_20bfcc;
        }
    }
    ctx->pc = 0x20BFBCu;
    // 0x20bfbc: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20bfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20bfc0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20bfc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20bfc4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20BFC4u;
    {
        const bool branch_taken_0x20bfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BFC4u;
        // 0x20bfc8: 0x3c0340a0  lui         $v1, 0x40A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bfc4) {
            ctx->pc = 0x20BFD4u;
            goto label_20bfd4;
        }
    }
    ctx->pc = 0x20BFCCu;
label_20bfcc:
    // 0x20bfcc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x20bfccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20bfd0: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x20bfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
label_20bfd4:
    // 0x20bfd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bfd8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x20bfd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20bfdc: 0x0  nop
    ctx->pc = 0x20bfdcu;
    // NOP
    // 0x20bfe0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x20bfe0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x20bfe4: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x20bfe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x20bfe8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20BFE8u;
    {
        const bool branch_taken_0x20bfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BFE8u;
        // 0x20bfec: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bfe8) {
            ctx->pc = 0x20C01Cu;
            goto label_20c01c;
        }
    }
    ctx->pc = 0x20BFF0u;
label_20bff0:
    // 0x20bff0: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x20bff0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x20bff4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bff8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20BFF8u;
    {
        const bool branch_taken_0x20bff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20bff8) {
            ctx->pc = 0x20C010u;
            goto label_20c010;
        }
    }
    ctx->pc = 0x20C000u;
    // 0x20c000: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20c000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20c004: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20c004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20c008: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20C008u;
    {
        const bool branch_taken_0x20c008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C008u;
        // 0x20c00c: 0xe7a00070  swc1        $f0, 0x70($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c008) {
            ctx->pc = 0x20C018u;
            goto label_20c018;
        }
    }
    ctx->pc = 0x20C010u;
label_20c010:
    // 0x20c010: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20c010u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20c014: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x20c014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_20c018:
    // 0x20c018: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x20c018u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_20c01c:
    // 0x20c01c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20c01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c020: 0xc082918  jal         func_20A460
    ctx->pc = 0x20C020u;
    SET_GPR_U32(ctx, 31, 0x20C028u);
    ctx->pc = 0x20C024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C020u;
    // 0x20c024: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20C020u, 0x20C028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C028u;
label_20c028:
    // 0x20c028: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x20c028u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x20c02c: 0x2a43000b  slti        $v1, $s2, 0xB
    ctx->pc = 0x20c02cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x20c030: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x20C030u;
    {
        const bool branch_taken_0x20c030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C030u;
        // 0x20c034: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c030) {
            ctx->pc = 0x20BF90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bf90;
        }
    }
    ctx->pc = 0x20C038u;
label_20c038:
    // 0x20c038: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x20c038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_20c03c:
    // 0x20c03c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x20c03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x20c040: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x20c040u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20c044: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x20c044u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20c048: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x20c048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20c04c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20c04cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c050: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x20c050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c054: 0x3e00008  jr          $ra
    ctx->pc = 0x20C054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C054u;
        // 0x20c058: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C05Cu;
    // 0x20c05c: 0x0  nop
    ctx->pc = 0x20c05cu;
    // NOP
    ctx->pc = 0x20c060u;
}
