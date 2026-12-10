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

// Function: sub_00184930
// Address: 0x184930 - 0x1849f0
void sub_00184930_0x184930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184930_0x184930");
#endif

    switch (ctx->pc) {
        case 0x184944u: goto label_184944;
        case 0x18495cu: goto label_18495c;
        case 0x1849d8u: goto label_1849d8;
        default: break;
    }

    ctx->pc = 0x184930u;

    // 0x184930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x184930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x184934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x184934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x184938: 0x27a4001f  addiu       $a0, $sp, 0x1F
    ctx->pc = 0x184938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 31));
    // 0x18493c: 0xc060e74  jal         func_1839D0
    ctx->pc = 0x18493Cu;
    SET_GPR_U32(ctx, 31, 0x184944u);
    ctx->pc = 0x184940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18493Cu;
    // 0x184940: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1839D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1839D0u, 0x18493Cu, 0x184944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184944u;
label_184944:
    // 0x184944: 0x93a3001f  lbu         $v1, 0x1F($sp)
    ctx->pc = 0x184944u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 31)));
    // 0x184948: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x184948u;
    {
        const bool branch_taken_0x184948 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x184948) {
            ctx->pc = 0x18494Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184948u;
            // 0x18494c: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18495Cu;
            goto label_18495c;
        }
    }
    ctx->pc = 0x184950u;
    // 0x184950: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x184950u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184954: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x184954u;
    {
        const bool branch_taken_0x184954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184954u;
        // 0x184958: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x184954) {
            ctx->pc = 0x184974u;
            goto label_184974;
        }
    }
    ctx->pc = 0x18495Cu;
label_18495c:
    // 0x18495c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x18495cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x184960: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x184960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x184964: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x184964u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184968: 0x0  nop
    ctx->pc = 0x184968u;
    // NOP
    // 0x18496c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x18496cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x184970: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x184970u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_184974:
    // 0x184974: 0x3c0442c8  lui         $a0, 0x42C8
    ctx->pc = 0x184974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17096 << 16));
    // 0x184978: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18497c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x18497cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184980: 0x0  nop
    ctx->pc = 0x184980u;
    // NOP
    // 0x184984: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x184984u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x184988: 0x93a4001c  lbu         $a0, 0x1C($sp)
    ctx->pc = 0x184988u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x18498c: 0x0  nop
    ctx->pc = 0x18498cu;
    // NOP
    // 0x184990: 0x0  nop
    ctx->pc = 0x184990u;
    // NOP
    // 0x184994: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x184994u;
    {
        const bool branch_taken_0x184994 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x184998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184994u;
        // 0x184998: 0xe460fb50  swc1        $f0, -0x4B0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294966096), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x184994) {
            ctx->pc = 0x1849B4u;
            goto label_1849b4;
        }
    }
    ctx->pc = 0x18499Cu;
    // 0x18499c: 0x93a3001d  lbu         $v1, 0x1D($sp)
    ctx->pc = 0x18499cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
    // 0x1849a0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1849A0u;
    {
        const bool branch_taken_0x1849a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1849a0) {
            ctx->pc = 0x1849B4u;
            goto label_1849b4;
        }
    }
    ctx->pc = 0x1849A8u;
    // 0x1849a8: 0x93a3001e  lbu         $v1, 0x1E($sp)
    ctx->pc = 0x1849a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x1849ac: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1849ACu;
    {
        const bool branch_taken_0x1849ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1849ac) {
            ctx->pc = 0x1849D8u;
            goto label_1849d8;
        }
    }
    ctx->pc = 0x1849B4u;
label_1849b4:
    // 0x1849b4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1849b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1849b8: 0x93a3001d  lbu         $v1, 0x1D($sp)
    ctx->pc = 0x1849b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
    // 0x1849bc: 0xa3a2001b  sb          $v0, 0x1B($sp)
    ctx->pc = 0x1849bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x1849c0: 0x93a2001e  lbu         $v0, 0x1E($sp)
    ctx->pc = 0x1849c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x1849c4: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1849c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1849c8: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x1849c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1849cc: 0xa3a30019  sb          $v1, 0x19($sp)
    ctx->pc = 0x1849ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 3));
    // 0x1849d0: 0xc0666f0  jal         func_199BC0
    ctx->pc = 0x1849D0u;
    SET_GPR_U32(ctx, 31, 0x1849D8u);
    ctx->pc = 0x1849D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1849D0u;
    // 0x1849d4: 0xa3a2001a  sb          $v0, 0x1A($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 26), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199BC0u, 0x1849D0u, 0x1849D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1849D8u;
label_1849d8:
    // 0x1849d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1849d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1849dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1849DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1849E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1849DCu;
        // 0x1849e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1849DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1849E4u;
    // 0x1849e4: 0x0  nop
    ctx->pc = 0x1849e4u;
    // NOP
    // 0x1849e8: 0x0  nop
    ctx->pc = 0x1849e8u;
    // NOP
    // 0x1849ec: 0x0  nop
    ctx->pc = 0x1849ecu;
    // NOP
    ctx->pc = 0x1849f0u;
}
