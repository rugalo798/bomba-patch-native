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

// Function: sub_0011CAC0
// Address: 0x11cac0 - 0x11ce28
void sub_0011CAC0_0x11cac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CAC0_0x11cac0");
#endif

    switch (ctx->pc) {
        case 0x11cb10u: goto label_11cb10;
        case 0x11cb28u: goto label_11cb28;
        case 0x11cb78u: goto label_11cb78;
        case 0x11cb80u: goto label_11cb80;
        case 0x11cbd8u: goto label_11cbd8;
        case 0x11cd50u: goto label_11cd50;
        case 0x11cdb0u: goto label_11cdb0;
        case 0x11cdc8u: goto label_11cdc8;
        default: break;
    }

    ctx->pc = 0x11cac0u;

    // 0x11cac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11cac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11cac4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x11cac4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x11cac8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11cac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11cacc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11caccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11cad0: 0x44116800  mfc1        $s1, $f13
    ctx->pc = 0x11cad0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x11cad4: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x11cad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x11cad8: 0x3c02507f  lui         $v0, 0x507F
    ctx->pc = 0x11cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20607 << 16));
    // 0x11cadc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11cadcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11cae0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cae4: 0x2238024  and         $s0, $s1, $v1
    ctx->pc = 0x11cae4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x11cae8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x11cae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11caec: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x11CAECu;
    {
        const bool branch_taken_0x11caec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CAECu;
        // 0x11caf0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11caec) {
            ctx->pc = 0x11CB28u;
            goto label_11cb28;
        }
    }
    ctx->pc = 0x11CAF4u;
    // 0x11caf4: 0x1a200006  blez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11CAF4u;
    {
        const bool branch_taken_0x11caf4 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x11CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CAF4u;
        // 0x11caf8: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11caf4) {
            ctx->pc = 0x11CB10u;
            goto label_11cb10;
        }
    }
    ctx->pc = 0x11CAFCu;
    // 0x11cafc: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x11cafcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x11cb00: 0xc4417e44  lwc1        $f1, 0x7E44($v0)
    ctx->pc = 0x11cb00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11cb04: 0xc4607e54  lwc1        $f0, 0x7E54($v1)
    ctx->pc = 0x11cb04u;
    { uint32_t bits = FAST_READ32(0x3A7E54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11cb08: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x11CB08u;
    {
        const bool branch_taken_0x11cb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB08u;
        // 0x11cb0c: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb08) {
            ctx->pc = 0x11CD38u;
            goto label_11cd38;
        }
    }
    ctx->pc = 0x11CB10u;
label_11cb10:
    // 0x11cb10: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x11cb10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x11cb14: 0xc4407e44  lwc1        $f0, 0x7E44($v0)
    ctx->pc = 0x11cb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11cb18: 0xc4617e54  lwc1        $f1, 0x7E54($v1)
    ctx->pc = 0x11cb18u;
    { uint32_t bits = FAST_READ32(0x3A7E54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11cb1c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x11cb1cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x11cb20: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x11CB20u;
    {
        const bool branch_taken_0x11cb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB20u;
        // 0x11cb24: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb20) {
            ctx->pc = 0x11CD38u;
            goto label_11cd38;
        }
    }
    ctx->pc = 0x11CB28u;
label_11cb28:
    // 0x11cb28: 0x3c023edf  lui         $v0, 0x3EDF
    ctx->pc = 0x11cb28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16095 << 16));
    // 0x11cb2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cb30: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x11cb30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11cb34: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x11CB34u;
    {
        const bool branch_taken_0x11cb34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB34u;
        // 0x11cb38: 0x3c0230ff  lui         $v0, 0x30FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12543 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb34) {
            ctx->pc = 0x11CB78u;
            goto label_11cb78;
        }
    }
    ctx->pc = 0x11CB3Cu;
    // 0x11cb3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cb3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cb40: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x11cb40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11cb44: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x11CB44u;
    {
        const bool branch_taken_0x11cb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB44u;
        // 0x11cb48: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb44) {
            ctx->pc = 0x11CC5Cu;
            goto label_11cc5c;
        }
    }
    ctx->pc = 0x11CB4Cu;
    // 0x11cb4c: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x11cb4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x11cb50: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x11cb50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x11cb54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11cb54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11cb58: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11cb58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11cb5c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x11cb5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11cb60: 0x46016840  add.s       $f1, $f13, $f1
    ctx->pc = 0x11cb60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[13], ctx->f[1]);
    // 0x11cb64: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x11cb64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11cb68: 0x45010073  bc1t        . + 4 + (0x73 << 2)
    ctx->pc = 0x11CB68u;
    {
        const bool branch_taken_0x11cb68 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x11CB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB68u;
        // 0x11cb6c: 0x46006806  mov.s       $f0, $f13 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb68) {
            ctx->pc = 0x11CD38u;
            goto label_11cd38;
        }
    }
    ctx->pc = 0x11CB70u;
    // 0x11cb70: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x11CB70u;
    {
        const bool branch_taken_0x11cb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB70u;
        // 0x11cb74: 0x460d6b02  mul.s       $f12, $f13, $f13 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[13], ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb70) {
            ctx->pc = 0x11CC60u;
            goto label_11cc60;
        }
    }
    ctx->pc = 0x11CB78u;
label_11cb78:
    // 0x11cb78: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x11CB78u;
    SET_GPR_U32(ctx, 31, 0x11CB80u);
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x11CB78u, 0x11CB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CB80u;
label_11cb80:
    // 0x11cb80: 0x3c023f97  lui         $v0, 0x3F97
    ctx->pc = 0x11cb80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16279 << 16));
    // 0x11cb84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cb84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cb88: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x11cb88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11cb8c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x11CB8Cu;
    {
        const bool branch_taken_0x11cb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB8Cu;
        // 0x11cb90: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb8c) {
            ctx->pc = 0x11CC00u;
            goto label_11cc00;
        }
    }
    ctx->pc = 0x11CB94u;
    // 0x11cb94: 0x3c023f2f  lui         $v0, 0x3F2F
    ctx->pc = 0x11cb94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16175 << 16));
    // 0x11cb98: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cb9c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x11cb9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11cba0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11CBA0u;
    {
        const bool branch_taken_0x11cba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11cba0) {
            ctx->pc = 0x11CBD8u;
            goto label_11cbd8;
        }
    }
    ctx->pc = 0x11CBA8u;
    // 0x11cba8: 0x460d6800  add.s       $f0, $f13, $f13
    ctx->pc = 0x11cba8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
    // 0x11cbac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11cbacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11cbb0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x11cbb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11cbb4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x11cbb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x11cbb8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11cbb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11cbbc: 0x46016840  add.s       $f1, $f13, $f1
    ctx->pc = 0x11cbbcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[13], ctx->f[1]);
    // 0x11cbc0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x11cbc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x11cbc4: 0x0  nop
    ctx->pc = 0x11cbc4u;
    // NOP
    // 0x11cbc8: 0x0  nop
    ctx->pc = 0x11cbc8u;
    // NOP
    // 0x11cbcc: 0x46010343  div.s       $f13, $f0, $f1
    ctx->pc = 0x11cbccu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x11cbd0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x11CBD0u;
    {
        const bool branch_taken_0x11cbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBD0u;
        // 0x11cbd4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cbd0) {
            ctx->pc = 0x11CC5Cu;
            goto label_11cc5c;
        }
    }
    ctx->pc = 0x11CBD8u;
label_11cbd8:
    // 0x11cbd8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11cbd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11cbdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11cbdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11cbe0: 0x46006840  add.s       $f1, $f13, $f0
    ctx->pc = 0x11cbe0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    // 0x11cbe4: 0x46006801  sub.s       $f0, $f13, $f0
    ctx->pc = 0x11cbe4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
    // 0x11cbe8: 0x0  nop
    ctx->pc = 0x11cbe8u;
    // NOP
    // 0x11cbec: 0x0  nop
    ctx->pc = 0x11cbecu;
    // NOP
    // 0x11cbf0: 0x46010343  div.s       $f13, $f0, $f1
    ctx->pc = 0x11cbf0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x11cbf4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x11CBF4u;
    {
        const bool branch_taken_0x11cbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBF4u;
        // 0x11cbf8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cbf4) {
            ctx->pc = 0x11CC5Cu;
            goto label_11cc5c;
        }
    }
    ctx->pc = 0x11CBFCu;
    // 0x11cbfc: 0x0  nop
    ctx->pc = 0x11cbfcu;
    // NOP
label_11cc00:
    // 0x11cc00: 0x3c02401b  lui         $v0, 0x401B
    ctx->pc = 0x11cc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16411 << 16));
    // 0x11cc04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cc04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cc08: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x11cc08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11cc0c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x11CC0Cu;
    {
        const bool branch_taken_0x11cc0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11cc0c) {
            ctx->pc = 0x11CC10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CC0Cu;
            // 0x11cc10: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CC48u;
            goto label_11cc48;
        }
    }
    ctx->pc = 0x11CC14u;
    // 0x11cc14: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x11cc14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x11cc18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11cc18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11cc1c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11cc1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11cc20: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x11cc20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11cc24: 0x46006842  mul.s       $f1, $f13, $f0
    ctx->pc = 0x11cc24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x11cc28: 0x46006801  sub.s       $f0, $f13, $f0
    ctx->pc = 0x11cc28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
    // 0x11cc2c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x11cc2cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x11cc30: 0x0  nop
    ctx->pc = 0x11cc30u;
    // NOP
    // 0x11cc34: 0x0  nop
    ctx->pc = 0x11cc34u;
    // NOP
    // 0x11cc38: 0x46010343  div.s       $f13, $f0, $f1
    ctx->pc = 0x11cc38u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x11cc3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11CC3Cu;
    {
        const bool branch_taken_0x11cc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC3Cu;
        // 0x11cc40: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc3c) {
            ctx->pc = 0x11CC5Cu;
            goto label_11cc5c;
        }
    }
    ctx->pc = 0x11CC44u;
    // 0x11cc44: 0x0  nop
    ctx->pc = 0x11cc44u;
    // NOP
label_11cc48:
    // 0x11cc48: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x11cc48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x11cc4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11cc4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11cc50: 0x0  nop
    ctx->pc = 0x11cc50u;
    // NOP
    // 0x11cc54: 0x0  nop
    ctx->pc = 0x11cc54u;
    // NOP
    // 0x11cc58: 0x460d0343  div.s       $f13, $f0, $f13
    ctx->pc = 0x11cc58u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
label_11cc5c:
    // 0x11cc5c: 0x460d6b02  mul.s       $f12, $f13, $f13
    ctx->pc = 0x11cc5cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[13], ctx->f[13]);
label_11cc60:
    // 0x11cc60: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x11cc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x11cc64: 0x24427e58  addiu       $v0, $v0, 0x7E58
    ctx->pc = 0x11cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32344));
    // 0x11cc68: 0xc4470028  lwc1        $f7, 0x28($v0)
    ctx->pc = 0x11cc68u;
    { uint32_t bits = FAST_READ32(0x3A7E80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11cc6c: 0xc4440020  lwc1        $f4, 0x20($v0)
    ctx->pc = 0x11cc6cu;
    { uint32_t bits = FAST_READ32(0x3A7E78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11cc70: 0x460c6002  mul.s       $f0, $f12, $f12
    ctx->pc = 0x11cc70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x11cc74: 0xc4450024  lwc1        $f5, 0x24($v0)
    ctx->pc = 0x11cc74u;
    { uint32_t bits = FAST_READ32(0x3A7E7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11cc78: 0xc4460018  lwc1        $f6, 0x18($v0)
    ctx->pc = 0x11cc78u;
    { uint32_t bits = FAST_READ32(0x3A7E70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11cc7c: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x11cc7cu;
    { uint32_t bits = FAST_READ32(0x3A7E74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11cc80: 0xc4480010  lwc1        $f8, 0x10($v0)
    ctx->pc = 0x11cc80u;
    { uint32_t bits = FAST_READ32(0x3A7E68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11cc84: 0x460701c2  mul.s       $f7, $f0, $f7
    ctx->pc = 0x11cc84u;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x11cc88: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x11cc88u;
    { uint32_t bits = FAST_READ32(0x3A7E6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11cc8c: 0x46050142  mul.s       $f5, $f0, $f5
    ctx->pc = 0x11cc8cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x11cc90: 0xc4490008  lwc1        $f9, 0x8($v0)
    ctx->pc = 0x11cc90u;
    { uint32_t bits = FAST_READ32(0x3A7E60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11cc94: 0xc443000c  lwc1        $f3, 0xC($v0)
    ctx->pc = 0x11cc94u;
    { uint32_t bits = FAST_READ32(0x3A7E64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11cc98: 0xc44a0004  lwc1        $f10, 0x4($v0)
    ctx->pc = 0x11cc98u;
    { uint32_t bits = FAST_READ32(0x3A7E5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x11cc9c: 0x46072100  add.s       $f4, $f4, $f7
    ctx->pc = 0x11cc9cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[7]);
    // 0x11cca0: 0xc44b0000  lwc1        $f11, 0x0($v0)
    ctx->pc = 0x11cca0u;
    { uint32_t bits = FAST_READ32(0x3A7E58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x11cca4: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x11cca4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x11cca8: 0x46040102  mul.s       $f4, $f0, $f4
    ctx->pc = 0x11cca8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x11ccac: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x11ccacu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11ccb0: 0x46043180  add.s       $f6, $f6, $f4
    ctx->pc = 0x11ccb0u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[4]);
    // 0x11ccb4: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x11ccb4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x11ccb8: 0x46060182  mul.s       $f6, $f0, $f6
    ctx->pc = 0x11ccb8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x11ccbc: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x11ccbcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x11ccc0: 0x46064200  add.s       $f8, $f8, $f6
    ctx->pc = 0x11ccc0u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[6]);
    // 0x11ccc4: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x11ccc4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x11ccc8: 0x46080202  mul.s       $f8, $f0, $f8
    ctx->pc = 0x11ccc8u;
    ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[8]);
    // 0x11cccc: 0x460300c2  mul.s       $f3, $f0, $f3
    ctx->pc = 0x11ccccu;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x11ccd0: 0x46084a40  add.s       $f9, $f9, $f8
    ctx->pc = 0x11ccd0u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[8]);
    // 0x11ccd4: 0x46035280  add.s       $f10, $f10, $f3
    ctx->pc = 0x11ccd4u;
    ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[3]);
    // 0x11ccd8: 0x46090242  mul.s       $f9, $f0, $f9
    ctx->pc = 0x11ccd8u;
    ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[9]);
    // 0x11ccdc: 0x460a0042  mul.s       $f1, $f0, $f10
    ctx->pc = 0x11ccdcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[10]);
    // 0x11cce0: 0x46095ac0  add.s       $f11, $f11, $f9
    ctx->pc = 0x11cce0u;
    ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[9]);
    // 0x11cce4: 0x4610006  bgez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11CCE4u;
    {
        const bool branch_taken_0x11cce4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CCE4u;
        // 0x11cce8: 0x460b6002  mul.s       $f0, $f12, $f11 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[11]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cce4) {
            ctx->pc = 0x11CD00u;
            goto label_11cd00;
        }
    }
    ctx->pc = 0x11CCECu;
    // 0x11ccec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x11ccecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x11ccf0: 0x46006802  mul.s       $f0, $f13, $f0
    ctx->pc = 0x11ccf0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x11ccf4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x11CCF4u;
    {
        const bool branch_taken_0x11ccf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CCF4u;
        // 0x11ccf8: 0x46006801  sub.s       $f0, $f13, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ccf4) {
            ctx->pc = 0x11CD38u;
            goto label_11cd38;
        }
    }
    ctx->pc = 0x11CCFCu;
    // 0x11ccfc: 0x0  nop
    ctx->pc = 0x11ccfcu;
    // NOP
label_11cd00:
    // 0x11cd00: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x11cd00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x11cd04: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x11cd04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11cd08: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11cd08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11cd0c: 0x220821  addu        $at, $at, $v0
    ctx->pc = 0x11cd0cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
    // 0x11cd10: 0xc4217e48  lwc1        $f1, 0x7E48($at)
    ctx->pc = 0x11cd10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 32328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11cd14: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x11cd14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11cd18: 0x220821  addu        $at, $at, $v0
    ctx->pc = 0x11cd18u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
    // 0x11cd1c: 0xc4227e38  lwc1        $f2, 0x7E38($at)
    ctx->pc = 0x11cd1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 32312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11cd20: 0x46006802  mul.s       $f0, $f13, $f0
    ctx->pc = 0x11cd20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x11cd24: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x11cd24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x11cd28: 0x460d0001  sub.s       $f0, $f0, $f13
    ctx->pc = 0x11cd28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
    // 0x11cd2c: 0x6210002  bgez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x11CD2Cu;
    {
        const bool branch_taken_0x11cd2c = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x11CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD2Cu;
        // 0x11cd30: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd2c) {
            ctx->pc = 0x11CD38u;
            goto label_11cd38;
        }
    }
    ctx->pc = 0x11CD34u;
    // 0x11cd34: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x11cd34u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_11cd38:
    // 0x11cd38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11cd38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11cd3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11cd3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11cd40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11cd40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11cd44: 0x3e00008  jr          $ra
    ctx->pc = 0x11CD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD44u;
        // 0x11cd48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CD4Cu;
    // 0x11cd4c: 0x0  nop
    ctx->pc = 0x11cd4cu;
    // NOP
label_11cd50:
    // 0x11cd50: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x11cd50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x11cd54: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x11cd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cd58: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x11cd58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11cd5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cd5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cd60: 0x823024  and         $a2, $a0, $v0
    ctx->pc = 0x11cd60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x11cd64: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x11cd64u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
    // 0x11cd68: 0x2465ff81  addiu       $a1, $v1, -0x7F
    ctx->pc = 0x11cd68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967169));
    // 0x11cd6c: 0x28a20017  slti        $v0, $a1, 0x17
    ctx->pc = 0x11cd6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x11cd70: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x11CD70u;
    {
        const bool branch_taken_0x11cd70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD70u;
        // 0x11cd74: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd70) {
            ctx->pc = 0x11CE20u;
            goto label_11ce20;
        }
    }
    ctx->pc = 0x11CD78u;
    // 0x11cd78: 0x4a30013  bgezl       $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x11CD78u;
    {
        const bool branch_taken_0x11cd78 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x11cd78) {
            ctx->pc = 0x11CD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CD78u;
            // 0x11cd7c: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CDC8u;
            goto label_11cdc8;
        }
    }
    ctx->pc = 0x11CD80u;
    // 0x11cd80: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x11cd80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x11cd84: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x11cd84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x11cd88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11cd88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11cd8c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x11cd8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11cd90: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x11cd90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x11cd94: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x11cd94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11cd98: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x11CD98u;
    {
        const bool branch_taken_0x11cd98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x11cd98) {
            ctx->pc = 0x11CE18u;
            goto label_11ce18;
        }
    }
    ctx->pc = 0x11CDA0u;
    // 0x11cda0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11CDA0u;
    {
        const bool branch_taken_0x11cda0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x11CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDA0u;
        // 0x11cda4: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cda0) {
            ctx->pc = 0x11CDB0u;
            goto label_11cdb0;
        }
    }
    ctx->pc = 0x11CDA8u;
    // 0x11cda8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x11CDA8u;
    {
        const bool branch_taken_0x11cda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDA8u;
        // 0x11cdac: 0x3c048000  lui         $a0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cda8) {
            ctx->pc = 0x11CE18u;
            goto label_11ce18;
        }
    }
    ctx->pc = 0x11CDB0u;
label_11cdb0:
    // 0x11cdb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cdb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cdb4: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x11cdb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x11cdb8: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x11CDB8u;
    {
        const bool branch_taken_0x11cdb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11cdb8) {
            ctx->pc = 0x11CDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CDB8u;
            // 0x11cdbc: 0x3c043f80  lui         $a0, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CE18u;
            goto label_11ce18;
        }
    }
    ctx->pc = 0x11CDC0u;
    // 0x11cdc0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x11CDC0u;
    {
        const bool branch_taken_0x11cdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cdc0) {
            ctx->pc = 0x11CE18u;
            goto label_11ce18;
        }
    }
    ctx->pc = 0x11CDC8u;
label_11cdc8:
    // 0x11cdc8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cdc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cdcc: 0xa23007  srav        $a2, $v0, $a1
    ctx->pc = 0x11cdccu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x11cdd0: 0x861824  and         $v1, $a0, $a2
    ctx->pc = 0x11cdd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x11cdd4: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x11CDD4u;
    {
        const bool branch_taken_0x11cdd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDD4u;
        // 0x11cdd8: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cdd4) {
            ctx->pc = 0x11CE20u;
            goto label_11ce20;
        }
    }
    ctx->pc = 0x11CDDCu;
    // 0x11cddc: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x11cddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x11cde0: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x11cde0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x11cde4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11cde4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11cde8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x11cde8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11cdec: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x11cdecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x11cdf0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x11cdf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11cdf4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x11CDF4u;
    {
        const bool branch_taken_0x11cdf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x11cdf4) {
            ctx->pc = 0x11CE18u;
            goto label_11ce18;
        }
    }
    ctx->pc = 0x11CDFCu;
    // 0x11cdfc: 0x18800005  blez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CDFCu;
    {
        const bool branch_taken_0x11cdfc = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x11CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDFCu;
        // 0x11ce00: 0x61027  nor         $v0, $zero, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cdfc) {
            ctx->pc = 0x11CE14u;
            goto label_11ce14;
        }
    }
    ctx->pc = 0x11CE04u;
    // 0x11ce04: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x11ce04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x11ce08: 0xa21007  srav        $v0, $v0, $a1
    ctx->pc = 0x11ce08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x11ce0c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11ce0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11ce10: 0x61027  nor         $v0, $zero, $a2
    ctx->pc = 0x11ce10u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
label_11ce14:
    // 0x11ce14: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x11ce14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_11ce18:
    // 0x11ce18: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x11ce18u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11ce1c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x11ce1cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_11ce20:
    // 0x11ce20: 0x3e00008  jr          $ra
    ctx->pc = 0x11CE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CE28u;
}
