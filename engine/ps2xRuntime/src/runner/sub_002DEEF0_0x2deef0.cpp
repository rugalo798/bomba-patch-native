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

// Function: sub_002DEEF0
// Address: 0x2deef0 - 0x2df250
void sub_002DEEF0_0x2deef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DEEF0_0x2deef0");
#endif

    switch (ctx->pc) {
        case 0x2def2cu: goto label_2def2c;
        case 0x2def9cu: goto label_2def9c;
        case 0x2defe0u: goto label_2defe0;
        case 0x2defe8u: goto label_2defe8;
        case 0x2deff4u: goto label_2deff4;
        case 0x2df028u: goto label_2df028;
        case 0x2df030u: goto label_2df030;
        case 0x2df050u: goto label_2df050;
        case 0x2df080u: goto label_2df080;
        case 0x2df088u: goto label_2df088;
        case 0x2df0acu: goto label_2df0ac;
        case 0x2df0b4u: goto label_2df0b4;
        case 0x2df0bcu: goto label_2df0bc;
        case 0x2df0c0u: goto label_2df0c0;
        case 0x2df0e0u: goto label_2df0e0;
        case 0x2df0e8u: goto label_2df0e8;
        case 0x2df0f0u: goto label_2df0f0;
        case 0x2df0f8u: goto label_2df0f8;
        case 0x2df100u: goto label_2df100;
        case 0x2df10cu: goto label_2df10c;
        case 0x2df11cu: goto label_2df11c;
        case 0x2df130u: goto label_2df130;
        case 0x2df150u: goto label_2df150;
        case 0x2df158u: goto label_2df158;
        case 0x2df160u: goto label_2df160;
        case 0x2df168u: goto label_2df168;
        case 0x2df170u: goto label_2df170;
        case 0x2df180u: goto label_2df180;
        case 0x2df188u: goto label_2df188;
        case 0x2df190u: goto label_2df190;
        case 0x2df1b0u: goto label_2df1b0;
        case 0x2df1c4u: goto label_2df1c4;
        case 0x2df1d8u: goto label_2df1d8;
        case 0x2df1e0u: goto label_2df1e0;
        case 0x2df1e8u: goto label_2df1e8;
        case 0x2df1f8u: goto label_2df1f8;
        case 0x2df204u: goto label_2df204;
        case 0x2df214u: goto label_2df214;
        case 0x2df21cu: goto label_2df21c;
        default: break;
    }

    ctx->pc = 0x2deef0u;

    // 0x2deef0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2deef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2deef4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2deef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2deef8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2deef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2deefc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2deefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2def00: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2def00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2def04: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2def04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2def08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2def08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2def0c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2def0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2def10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2def10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2def14: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x2def14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2def18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2def18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2def1c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2def1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2def20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2def20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2def24: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DEF24u;
    {
        const bool branch_taken_0x2def24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF24u;
        // 0x2def28: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2def24) {
            ctx->pc = 0x2DEF48u;
            goto label_2def48;
        }
    }
    ctx->pc = 0x2DEF2Cu;
label_2def2c:
    // 0x2def2c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2def2cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2def30: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2def30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2def34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2def34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2def38: 0x0  nop
    ctx->pc = 0x2def38u;
    // NOP
    // 0x2def3c: 0x0  nop
    ctx->pc = 0x2def3cu;
    // NOP
    // 0x2def40: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DEF40u;
    {
        const bool branch_taken_0x2def40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2def40) {
            ctx->pc = 0x2DEF2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2def2c;
        }
    }
    ctx->pc = 0x2DEF48u;
label_2def48:
    // 0x2def48: 0x12a000b4  beqz        $s5, . + 4 + (0xB4 << 2)
    ctx->pc = 0x2DEF48u;
    {
        const bool branch_taken_0x2def48 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2def48) {
            ctx->pc = 0x2DF21Cu;
            goto label_2df21c;
        }
    }
    ctx->pc = 0x2DEF50u;
    // 0x2def50: 0x128000b2  beqz        $s4, . + 4 + (0xB2 << 2)
    ctx->pc = 0x2DEF50u;
    {
        const bool branch_taken_0x2def50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2def50) {
            ctx->pc = 0x2DF21Cu;
            goto label_2df21c;
        }
    }
    ctx->pc = 0x2DEF58u;
    // 0x2def58: 0x82a20008  lb          $v0, 0x8($s5)
    ctx->pc = 0x2def58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2def5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2def5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2def60: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DEF60u;
    {
        const bool branch_taken_0x2def60 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF60u;
        // 0x2def64: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2def60) {
            ctx->pc = 0x2DEF74u;
            goto label_2def74;
        }
    }
    ctx->pc = 0x2DEF68u;
    // 0x2def68: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DEF68u;
    {
        const bool branch_taken_0x2def68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2def68) {
            ctx->pc = 0x2DEF74u;
            goto label_2def74;
        }
    }
    ctx->pc = 0x2DEF70u;
    // 0x2def70: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2def70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2def74:
    // 0x2def74: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2def74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2def78: 0x8ea500b0  lw          $a1, 0xB0($s5)
    ctx->pc = 0x2def78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 176)));
    // 0x2def7c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2def7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2def80: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2def80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2def84: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2def84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2def88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2def88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2def8c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x2def8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2def90: 0x245300b4  addiu       $s3, $v0, 0xB4
    ctx->pc = 0x2def90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    // 0x2def94: 0xc0b74e0  jal         func_2DD380
    ctx->pc = 0x2DEF94u;
    SET_GPR_U32(ctx, 31, 0x2DEF9Cu);
    ctx->pc = 0x2DEF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEF94u;
    // 0x2def98: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DD380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD380u, 0x2DEF94u, 0x2DEF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEF9Cu;
label_2def9c:
    // 0x2def9c: 0xc68000e4  lwc1        $f0, 0xE4($s4)
    ctx->pc = 0x2def9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2defa0: 0xe6600498  swc1        $f0, 0x498($s3)
    ctx->pc = 0x2defa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1176), bits); }
    // 0x2defa4: 0xc68000e8  lwc1        $f0, 0xE8($s4)
    ctx->pc = 0x2defa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2defa8: 0xe660049c  swc1        $f0, 0x49C($s3)
    ctx->pc = 0x2defa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1180), bits); }
    // 0x2defac: 0xc68000ec  lwc1        $f0, 0xEC($s4)
    ctx->pc = 0x2defacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2defb0: 0xe66004a0  swc1        $f0, 0x4A0($s3)
    ctx->pc = 0x2defb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1184), bits); }
    // 0x2defb4: 0x8eb100a8  lw          $s1, 0xA8($s5)
    ctx->pc = 0x2defb4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 168)));
    // 0x2defb8: 0x1280003e  beqz        $s4, . + 4 + (0x3E << 2)
    ctx->pc = 0x2DEFB8u;
    {
        const bool branch_taken_0x2defb8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEFB8u;
        // 0x2defbc: 0x82b00007  lb          $s0, 0x7($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2defb8) {
            ctx->pc = 0x2DF0B4u;
            goto label_2df0b4;
        }
    }
    ctx->pc = 0x2DEFC0u;
    // 0x2defc0: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2defc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2defc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2defc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2defc8: 0x1083003c  beq         $a0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x2DEFC8u;
    {
        const bool branch_taken_0x2defc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2defc8) {
            ctx->pc = 0x2DF0BCu;
            goto label_2df0bc;
        }
    }
    ctx->pc = 0x2DEFD0u;
    // 0x2defd0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2defd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2defd4: 0x10830044  beq         $a0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x2DEFD4u;
    {
        const bool branch_taken_0x2defd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2defd4) {
            ctx->pc = 0x2DF0E8u;
            goto label_2df0e8;
        }
    }
    ctx->pc = 0x2DEFDCu;
    // 0x2defdc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2defdcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2defe0:
    // 0x2defe0: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x2DEFE0u;
    {
        const bool branch_taken_0x2defe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2defe0) {
            ctx->pc = 0x2DF100u;
            goto label_2df100;
        }
    }
    ctx->pc = 0x2DEFE8u;
label_2defe8:
    // 0x2defe8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2defe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2defec: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x2defecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2deff0: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2deff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2deff4:
    // 0x2deff4: 0x2623000c  addiu       $v1, $s1, 0xC
    ctx->pc = 0x2deff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x2deff8: 0x8eb600a8  lw          $s6, 0xA8($s5)
    ctx->pc = 0x2deff8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 168)));
    // 0x2deffc: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x2DEFFCu;
    {
        const bool branch_taken_0x2deffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEFFCu;
        // 0x2df000: 0x82b70007  lb          $s7, 0x7($s5) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deffc) {
            ctx->pc = 0x2DF11Cu;
            goto label_2df11c;
        }
    }
    ctx->pc = 0x2DF004u;
    // 0x2df004: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2df004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2df008: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2df008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df00c: 0x10830046  beq         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x2DF00Cu;
    {
        const bool branch_taken_0x2df00c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2df00c) {
            ctx->pc = 0x2DF128u;
            goto label_2df128;
        }
    }
    ctx->pc = 0x2DF014u;
    // 0x2df014: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2df014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2df018: 0x1083004f  beq         $a0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x2DF018u;
    {
        const bool branch_taken_0x2df018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2df018) {
            ctx->pc = 0x2DF158u;
            goto label_2df158;
        }
    }
    ctx->pc = 0x2DF020u;
    // 0x2df020: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2df020u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df024: 0x0  nop
    ctx->pc = 0x2df024u;
    // NOP
label_2df028:
    // 0x2df028: 0x14600051  bnez        $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x2DF028u;
    {
        const bool branch_taken_0x2df028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df028) {
            ctx->pc = 0x2DF170u;
            goto label_2df170;
        }
    }
    ctx->pc = 0x2DF030u;
label_2df030:
    // 0x2df030: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2df030u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2df034: 0x2a430008  slti        $v1, $s2, 0x8
    ctx->pc = 0x2df034u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2df038: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x2df038u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x2df03c: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2DF03Cu;
    {
        const bool branch_taken_0x2df03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF03Cu;
        // 0x2df040: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df03c) {
            ctx->pc = 0x2DEFF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2deff4;
        }
    }
    ctx->pc = 0x2DF044u;
    // 0x2df044: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2df044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df048: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x2df048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df04c: 0x26b600a8  addiu       $s6, $s5, 0xA8
    ctx->pc = 0x2df04cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 168));
label_2df050:
    // 0x2df050: 0x2683006c  addiu       $v1, $s4, 0x6C
    ctx->pc = 0x2df050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 108));
    // 0x2df054: 0x1060004a  beqz        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x2DF054u;
    {
        const bool branch_taken_0x2df054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF054u;
        // 0x2df058: 0x82b20007  lb          $s2, 0x7($s5) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df054) {
            ctx->pc = 0x2DF180u;
            goto label_2df180;
        }
    }
    ctx->pc = 0x2DF05Cu;
    // 0x2df05c: 0x8e84006c  lw          $a0, 0x6C($s4)
    ctx->pc = 0x2df05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 108)));
    // 0x2df060: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2df060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df064: 0x10830048  beq         $a0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x2DF064u;
    {
        const bool branch_taken_0x2df064 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2df064) {
            ctx->pc = 0x2DF188u;
            goto label_2df188;
        }
    }
    ctx->pc = 0x2DF06Cu;
    // 0x2df06c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2df06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2df070: 0x10830057  beq         $a0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x2DF070u;
    {
        const bool branch_taken_0x2df070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2df070) {
            ctx->pc = 0x2DF1D0u;
            goto label_2df1d0;
        }
    }
    ctx->pc = 0x2DF078u;
    // 0x2df078: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2df078u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df07c: 0x0  nop
    ctx->pc = 0x2df07cu;
    // NOP
label_2df080:
    // 0x2df080: 0x14600059  bnez        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x2DF080u;
    {
        const bool branch_taken_0x2df080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df080) {
            ctx->pc = 0x2DF1E8u;
            goto label_2df1e8;
        }
    }
    ctx->pc = 0x2DF088u;
label_2df088:
    // 0x2df088: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2df088u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2df08c: 0x2a03000a  slti        $v1, $s0, 0xA
    ctx->pc = 0x2df08cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2df090: 0x2694000c  addiu       $s4, $s4, 0xC
    ctx->pc = 0x2df090u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x2df094: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2DF094u;
    {
        const bool branch_taken_0x2df094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF094u;
        // 0x2df098: 0x2631004c  addiu       $s1, $s1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df094) {
            ctx->pc = 0x2DF050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df050;
        }
    }
    ctx->pc = 0x2DF09Cu;
    // 0x2df09c: 0x82630492  lb          $v1, 0x492($s3)
    ctx->pc = 0x2df09cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1170)));
    // 0x2df0a0: 0x14600055  bnez        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x2DF0A0u;
    {
        const bool branch_taken_0x2df0a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df0a0) {
            ctx->pc = 0x2DF1F8u;
            goto label_2df1f8;
        }
    }
    ctx->pc = 0x2DF0A8u;
    // 0x2df0a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2df0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2df0ac:
    // 0x2df0ac: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2DF0ACu;
    {
        const bool branch_taken_0x2df0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0ACu;
        // 0x2df0b0: 0xa2a30001  sb          $v1, 0x1($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df0ac) {
            ctx->pc = 0x2DF21Cu;
            goto label_2df21c;
        }
    }
    ctx->pc = 0x2DF0B4u;
label_2df0b4:
    // 0x2df0b4: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x2DF0B4u;
    {
        const bool branch_taken_0x2df0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0B4u;
        // 0x2df0b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df0b4) {
            ctx->pc = 0x2DEFE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2defe0;
        }
    }
    ctx->pc = 0x2DF0BCu;
label_2df0bc:
    // 0x2df0bc: 0x8e890004  lw          $t1, 0x4($s4)
    ctx->pc = 0x2df0bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2df0c0:
    // 0x2df0c0: 0x1120000d  beqz        $t1, . + 4 + (0xD << 2)
    ctx->pc = 0x2DF0C0u;
    {
        const bool branch_taken_0x2df0c0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df0c0) {
            ctx->pc = 0x2DF0F8u;
            goto label_2df0f8;
        }
    }
    ctx->pc = 0x2DF0C8u;
    // 0x2df0c8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2df0c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df0cc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2df0ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df0d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2df0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df0d4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2df0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2df0d8: 0xc0b6fc4  jal         func_2DBF10
    ctx->pc = 0x2DF0D8u;
    SET_GPR_U32(ctx, 31, 0x2DF0E0u);
    ctx->pc = 0x2DF0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF0D8u;
    // 0x2df0dc: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF10u, 0x2DF0D8u, 0x2DF0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF0E0u;
label_2df0e0:
    // 0x2df0e0: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x2DF0E0u;
    {
        const bool branch_taken_0x2df0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0E0u;
        // 0x2df0e4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df0e0) {
            ctx->pc = 0x2DEFE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2defe0;
        }
    }
    ctx->pc = 0x2DF0E8u;
label_2df0e8:
    // 0x2df0e8: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2DF0E8u;
    SET_GPR_U32(ctx, 31, 0x2DF0F0u);
    ctx->pc = 0x2DF0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF0E8u;
    // 0x2df0ec: 0x8e840008  lw          $a0, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2DF0E8u, 0x2DF0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF0F0u;
label_2df0f0:
    // 0x2df0f0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2DF0F0u;
    {
        const bool branch_taken_0x2df0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0F0u;
        // 0x2df0f4: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df0f0) {
            ctx->pc = 0x2DF0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df0c0;
        }
    }
    ctx->pc = 0x2DF0F8u;
label_2df0f8:
    // 0x2df0f8: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x2DF0F8u;
    {
        const bool branch_taken_0x2df0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF0F8u;
        // 0x2df0fc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df0f8) {
            ctx->pc = 0x2DEFE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2defe0;
        }
    }
    ctx->pc = 0x2DF100u;
label_2df100:
    // 0x2df100: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2df100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df104: 0xc0b6eb4  jal         func_2DBAD0
    ctx->pc = 0x2DF104u;
    SET_GPR_U32(ctx, 31, 0x2DF10Cu);
    ctx->pc = 0x2DF108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF104u;
    // 0x2df108: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBAD0u, 0x2DF104u, 0x2DF10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF10Cu;
label_2df10c:
    // 0x2df10c: 0x82630490  lb          $v1, 0x490($s3)
    ctx->pc = 0x2df10cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1168)));
    // 0x2df110: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2df110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2df114: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x2DF114u;
    {
        const bool branch_taken_0x2df114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF114u;
        // 0x2df118: 0xa2630490  sb          $v1, 0x490($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1168), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df114) {
            ctx->pc = 0x2DEFE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2defe8;
        }
    }
    ctx->pc = 0x2DF11Cu;
label_2df11c:
    // 0x2df11c: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x2DF11Cu;
    {
        const bool branch_taken_0x2df11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF11Cu;
        // 0x2df120: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df11c) {
            ctx->pc = 0x2DF028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df028;
        }
    }
    ctx->pc = 0x2DF124u;
    // 0x2df124: 0x0  nop
    ctx->pc = 0x2df124u;
    // NOP
label_2df128:
    // 0x2df128: 0x8e290010  lw          $t1, 0x10($s1)
    ctx->pc = 0x2df128u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2df12c: 0x0  nop
    ctx->pc = 0x2df12cu;
    // NOP
label_2df130:
    // 0x2df130: 0x1120000d  beqz        $t1, . + 4 + (0xD << 2)
    ctx->pc = 0x2DF130u;
    {
        const bool branch_taken_0x2df130 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df130) {
            ctx->pc = 0x2DF168u;
            goto label_2df168;
        }
    }
    ctx->pc = 0x2DF138u;
    // 0x2df138: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x2df138u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df13c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x2df13cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df140: 0x26040048  addiu       $a0, $s0, 0x48
    ctx->pc = 0x2df140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x2df144: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2df144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2df148: 0xc0b6fc4  jal         func_2DBF10
    ctx->pc = 0x2DF148u;
    SET_GPR_U32(ctx, 31, 0x2DF150u);
    ctx->pc = 0x2DF14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF148u;
    // 0x2df14c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF10u, 0x2DF148u, 0x2DF150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF150u;
label_2df150:
    // 0x2df150: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x2DF150u;
    {
        const bool branch_taken_0x2df150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF150u;
        // 0x2df154: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df150) {
            ctx->pc = 0x2DF028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df028;
        }
    }
    ctx->pc = 0x2DF158u;
label_2df158:
    // 0x2df158: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2DF158u;
    SET_GPR_U32(ctx, 31, 0x2DF160u);
    ctx->pc = 0x2DF15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF158u;
    // 0x2df15c: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2DF158u, 0x2DF160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF160u;
label_2df160:
    // 0x2df160: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2DF160u;
    {
        const bool branch_taken_0x2df160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF160u;
        // 0x2df164: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df160) {
            ctx->pc = 0x2DF130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df130;
        }
    }
    ctx->pc = 0x2DF168u;
label_2df168:
    // 0x2df168: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x2DF168u;
    {
        const bool branch_taken_0x2df168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF168u;
        // 0x2df16c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df168) {
            ctx->pc = 0x2DF028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df028;
        }
    }
    ctx->pc = 0x2DF170u;
label_2df170:
    // 0x2df170: 0x82630491  lb          $v1, 0x491($s3)
    ctx->pc = 0x2df170u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1169)));
    // 0x2df174: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2df174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2df178: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x2DF178u;
    {
        const bool branch_taken_0x2df178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF178u;
        // 0x2df17c: 0xa2630491  sb          $v1, 0x491($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1169), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df178) {
            ctx->pc = 0x2DF030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df030;
        }
    }
    ctx->pc = 0x2DF180u;
label_2df180:
    // 0x2df180: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x2DF180u;
    {
        const bool branch_taken_0x2df180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF180u;
        // 0x2df184: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df180) {
            ctx->pc = 0x2DF080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df080;
        }
    }
    ctx->pc = 0x2DF188u;
label_2df188:
    // 0x2df188: 0x8e890070  lw          $t1, 0x70($s4)
    ctx->pc = 0x2df188u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x2df18c: 0x0  nop
    ctx->pc = 0x2df18cu;
    // NOP
label_2df190:
    // 0x2df190: 0x11200013  beqz        $t1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2DF190u;
    {
        const bool branch_taken_0x2df190 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df190) {
            ctx->pc = 0x2DF1E0u;
            goto label_2df1e0;
        }
    }
    ctx->pc = 0x2DF198u;
    // 0x2df198: 0x8ec70000  lw          $a3, 0x0($s6)
    ctx->pc = 0x2df198u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2df19c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2df19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2df1a0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2df1a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df1a4: 0x26240168  addiu       $a0, $s1, 0x168
    ctx->pc = 0x2df1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 360));
    // 0x2df1a8: 0xc0b6fc4  jal         func_2DBF10
    ctx->pc = 0x2DF1A8u;
    SET_GPR_U32(ctx, 31, 0x2DF1B0u);
    ctx->pc = 0x2DF1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF1A8u;
    // 0x2df1ac: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF10u, 0x2DF1A8u, 0x2DF1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF1B0u;
label_2df1b0:
    // 0x2df1b0: 0x8ea700a4  lw          $a3, 0xA4($s5)
    ctx->pc = 0x2df1b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 164)));
    // 0x2df1b4: 0x2624018c  addiu       $a0, $s1, 0x18C
    ctx->pc = 0x2df1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 396));
    // 0x2df1b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2df1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2df1bc: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2DF1BCu;
    SET_GPR_U32(ctx, 31, 0x2DF1C4u);
    ctx->pc = 0x2DF1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF1BCu;
    // 0x2df1c0: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2DF1BCu, 0x2DF1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF1C4u;
label_2df1c4:
    // 0x2df1c4: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x2DF1C4u;
    {
        const bool branch_taken_0x2df1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1C4u;
        // 0x2df1c8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df1c4) {
            ctx->pc = 0x2DF080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df080;
        }
    }
    ctx->pc = 0x2DF1CCu;
    // 0x2df1cc: 0x0  nop
    ctx->pc = 0x2df1ccu;
    // NOP
label_2df1d0:
    // 0x2df1d0: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2DF1D0u;
    SET_GPR_U32(ctx, 31, 0x2DF1D8u);
    ctx->pc = 0x2DF1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF1D0u;
    // 0x2df1d4: 0x8e840074  lw          $a0, 0x74($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2DF1D0u, 0x2DF1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF1D8u;
label_2df1d8:
    // 0x2df1d8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2DF1D8u;
    {
        const bool branch_taken_0x2df1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1D8u;
        // 0x2df1dc: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df1d8) {
            ctx->pc = 0x2DF190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df190;
        }
    }
    ctx->pc = 0x2DF1E0u;
label_2df1e0:
    // 0x2df1e0: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x2DF1E0u;
    {
        const bool branch_taken_0x2df1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1E0u;
        // 0x2df1e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df1e0) {
            ctx->pc = 0x2DF080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df080;
        }
    }
    ctx->pc = 0x2DF1E8u;
label_2df1e8:
    // 0x2df1e8: 0x82630492  lb          $v1, 0x492($s3)
    ctx->pc = 0x2df1e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1170)));
    // 0x2df1ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2df1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2df1f0: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x2DF1F0u;
    {
        const bool branch_taken_0x2df1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF1F0u;
        // 0x2df1f4: 0xa2630492  sb          $v1, 0x492($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1170), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df1f0) {
            ctx->pc = 0x2DF088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df088;
        }
    }
    ctx->pc = 0x2DF1F8u;
label_2df1f8:
    // 0x2df1f8: 0x8ea500a4  lw          $a1, 0xA4($s5)
    ctx->pc = 0x2df1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 164)));
    // 0x2df1fc: 0xc0b2754  jal         func_2C9D50
    ctx->pc = 0x2DF1FCu;
    SET_GPR_U32(ctx, 31, 0x2DF204u);
    ctx->pc = 0x2DF200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF1FCu;
    // 0x2df200: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9D50u, 0x2DF1FCu, 0x2DF204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF204u;
label_2df204:
    // 0x2df204: 0xae620494  sw          $v0, 0x494($s3)
    ctx->pc = 0x2df204u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1172), GPR_U32(ctx, 2));
    // 0x2df208: 0x8e640494  lw          $a0, 0x494($s3)
    ctx->pc = 0x2df208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1172)));
    // 0x2df20c: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2DF20Cu;
    SET_GPR_U32(ctx, 31, 0x2DF214u);
    ctx->pc = 0x2DF210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF20Cu;
    // 0x2df210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2DF20Cu, 0x2DF214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF214u;
label_2df214:
    // 0x2df214: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x2DF214u;
    {
        const bool branch_taken_0x2df214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF214u;
        // 0x2df218: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df214) {
            ctx->pc = 0x2DF0ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df0ac;
        }
    }
    ctx->pc = 0x2DF21Cu;
label_2df21c:
    // 0x2df21c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2df21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2df220: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2df220u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2df224: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2df224u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2df228: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2df228u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2df22c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2df22cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2df230: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2df230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2df234: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2df234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2df238: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2df238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2df23c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2df23cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2df240: 0x3e00008  jr          $ra
    ctx->pc = 0x2DF240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF240u;
        // 0x2df244: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DF248u;
    // 0x2df248: 0x0  nop
    ctx->pc = 0x2df248u;
    // NOP
    // 0x2df24c: 0x0  nop
    ctx->pc = 0x2df24cu;
    // NOP
    ctx->pc = 0x2df250u;
}
