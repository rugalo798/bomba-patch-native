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

// Function: sub_00175B90
// Address: 0x175b90 - 0x175e80
void sub_00175B90_0x175b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175B90_0x175b90");
#endif

    switch (ctx->pc) {
        case 0x175be0u: goto label_175be0;
        case 0x175c3cu: goto label_175c3c;
        case 0x175c44u: goto label_175c44;
        case 0x175c4cu: goto label_175c4c;
        case 0x175c74u: goto label_175c74;
        case 0x175c7cu: goto label_175c7c;
        case 0x175ca8u: goto label_175ca8;
        case 0x175cb0u: goto label_175cb0;
        case 0x175cb8u: goto label_175cb8;
        case 0x175cf4u: goto label_175cf4;
        case 0x175d24u: goto label_175d24;
        case 0x175d54u: goto label_175d54;
        case 0x175d5cu: goto label_175d5c;
        case 0x175d94u: goto label_175d94;
        case 0x175d9cu: goto label_175d9c;
        case 0x175da4u: goto label_175da4;
        case 0x175db8u: goto label_175db8;
        case 0x175dc0u: goto label_175dc0;
        case 0x175de8u: goto label_175de8;
        case 0x175df0u: goto label_175df0;
        case 0x175e18u: goto label_175e18;
        case 0x175e20u: goto label_175e20;
        case 0x175e28u: goto label_175e28;
        case 0x175e38u: goto label_175e38;
        case 0x175e40u: goto label_175e40;
        case 0x175e68u: goto label_175e68;
        case 0x175e70u: goto label_175e70;
        default: break;
    }

    ctx->pc = 0x175b90u;

    // 0x175b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x175b94: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x175b9c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x175b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x175ba0: 0x8c670a58  lw          $a3, 0xA58($v1)
    ctx->pc = 0x175ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4F0A58u));
    // 0x175ba4: 0x10e6007d  beq         $a3, $a2, . + 4 + (0x7D << 2)
    ctx->pc = 0x175BA4u;
    {
        const bool branch_taken_0x175ba4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x175ba4) {
            ctx->pc = 0x175D9Cu;
            goto label_175d9c;
        }
    }
    ctx->pc = 0x175BACu;
    // 0x175bac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x175bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x175bb0: 0x10e30068  beq         $a3, $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x175BB0u;
    {
        const bool branch_taken_0x175bb0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x175bb0) {
            ctx->pc = 0x175D54u;
            goto label_175d54;
        }
    }
    ctx->pc = 0x175BB8u;
    // 0x175bb8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x175bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x175bbc: 0x10e5004d  beq         $a3, $a1, . + 4 + (0x4D << 2)
    ctx->pc = 0x175BBCu;
    {
        const bool branch_taken_0x175bbc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x175bbc) {
            ctx->pc = 0x175CF4u;
            goto label_175cf4;
        }
    }
    ctx->pc = 0x175BC4u;
    // 0x175bc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x175bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175bc8: 0x10e30039  beq         $a3, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x175BC8u;
    {
        const bool branch_taken_0x175bc8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x175bc8) {
            ctx->pc = 0x175CB0u;
            goto label_175cb0;
        }
    }
    ctx->pc = 0x175BD0u;
    // 0x175bd0: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x175BD0u;
    {
        const bool branch_taken_0x175bd0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x175bd0) {
            ctx->pc = 0x175BE0u;
            goto label_175be0;
        }
    }
    ctx->pc = 0x175BD8u;
    // 0x175bd8: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x175BD8u;
    {
        const bool branch_taken_0x175bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175bd8) {
            ctx->pc = 0x175E18u;
            goto label_175e18;
        }
    }
    ctx->pc = 0x175BE0u;
label_175be0:
    // 0x175be0: 0x8f849b4c  lw          $a0, -0x64B4($gp)
    ctx->pc = 0x175be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941516)));
    // 0x175be4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x175be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x175be8: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x175be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x175bec: 0xaf839b4c  sw          $v1, -0x64B4($gp)
    ctx->pc = 0x175becu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941516), GPR_U32(ctx, 3));
    // 0x175bf0: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x175bf0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x175bf4: 0x1810  mfhi        $v1
    ctx->pc = 0x175bf4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x175bf8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x175bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x175bfc: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x175BFCu;
    {
        const bool branch_taken_0x175bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x175bfc) {
            ctx->pc = 0x175C80u;
            goto label_175c80;
        }
    }
    ctx->pc = 0x175C04u;
    // 0x175c04: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x175C04u;
    {
        const bool branch_taken_0x175c04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x175c04) {
            ctx->pc = 0x175C7Cu;
            goto label_175c7c;
        }
    }
    ctx->pc = 0x175C0Cu;
    // 0x175c0c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x175c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x175c10: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x175C10u;
    {
        const bool branch_taken_0x175c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x175c10) {
            ctx->pc = 0x175C3Cu;
            goto label_175c3c;
        }
    }
    ctx->pc = 0x175C18u;
    // 0x175c18: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x175c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x175c1c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x175C1Cu;
    {
        const bool branch_taken_0x175c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x175c1c) {
            ctx->pc = 0x175C3Cu;
            goto label_175c3c;
        }
    }
    ctx->pc = 0x175C24u;
    // 0x175c24: 0x10660005  beq         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x175C24u;
    {
        const bool branch_taken_0x175c24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x175c24) {
            ctx->pc = 0x175C3Cu;
            goto label_175c3c;
        }
    }
    ctx->pc = 0x175C2Cu;
    // 0x175c2c: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x175C2Cu;
    {
        const bool branch_taken_0x175c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x175c2c) {
            ctx->pc = 0x175C3Cu;
            goto label_175c3c;
        }
    }
    ctx->pc = 0x175C34u;
    // 0x175c34: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x175C34u;
    {
        const bool branch_taken_0x175c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175C34u;
        // 0x175c38: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175c34) {
            ctx->pc = 0x175C84u;
            goto label_175c84;
        }
    }
    ctx->pc = 0x175C3Cu;
label_175c3c:
    // 0x175c3c: 0xc0b131c  jal         func_2C4C70
    ctx->pc = 0x175C3Cu;
    SET_GPR_U32(ctx, 31, 0x175C44u);
    ctx->pc = 0x2C4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C70u, 0x175C3Cu, 0x175C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175C44u;
label_175c44:
    // 0x175c44: 0xc08db14  jal         func_236C50
    ctx->pc = 0x175C44u;
    SET_GPR_U32(ctx, 31, 0x175C4Cu);
    ctx->pc = 0x236C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236C50u, 0x175C44u, 0x175C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175C4Cu;
label_175c4c:
    // 0x175c4c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x175c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x175c50: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175c54: 0xac430a50  sw          $v1, 0xA50($v0)
    ctx->pc = 0x175c54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0A50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A50u, _value); } while (0);
    // 0x175c58: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175c58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175c5c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175c60: 0x24840a58  addiu       $a0, $a0, 0xA58
    ctx->pc = 0x175c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2648));
    // 0x175c64: 0xac400a54  sw          $zero, 0xA54($v0)
    ctx->pc = 0x175c64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A54u, _value); } while (0);
    // 0x175c68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175c6c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175C6Cu;
    SET_GPR_U32(ctx, 31, 0x175C74u);
    ctx->pc = 0x175C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175C6Cu;
    // 0x175c70: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175C6Cu, 0x175C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175C74u;
label_175c74:
    // 0x175c74: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x175C74u;
    {
        const bool branch_taken_0x175c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175c74) {
            ctx->pc = 0x175E18u;
            goto label_175e18;
        }
    }
    ctx->pc = 0x175C7Cu;
label_175c7c:
    // 0x175c7c: 0xa380a1fc  sb          $zero, -0x5E04($gp)
    ctx->pc = 0x175c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943228), (uint8_t)GPR_U32(ctx, 0));
label_175c80:
    // 0x175c80: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x175c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_175c84:
    // 0x175c84: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175c88: 0xac430a58  sw          $v1, 0xA58($v0)
    ctx->pc = 0x175c88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0A58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A58u, _value); } while (0);
    // 0x175c8c: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175c90: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175c94: 0x24840a60  addiu       $a0, $a0, 0xA60
    ctx->pc = 0x175c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2656));
    // 0x175c98: 0xac400a5c  sw          $zero, 0xA5C($v0)
    ctx->pc = 0x175c98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A5Cu, _value); } while (0);
    // 0x175c9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175ca0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175CA0u;
    SET_GPR_U32(ctx, 31, 0x175CA8u);
    ctx->pc = 0x175CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175CA0u;
    // 0x175ca4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175CA0u, 0x175CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175CA8u;
label_175ca8:
    // 0x175ca8: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x175CA8u;
    {
        const bool branch_taken_0x175ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175ca8) {
            ctx->pc = 0x175E18u;
            goto label_175e18;
        }
    }
    ctx->pc = 0x175CB0u;
label_175cb0:
    // 0x175cb0: 0xc0b1328  jal         func_2C4CA0
    ctx->pc = 0x175CB0u;
    SET_GPR_U32(ctx, 31, 0x175CB8u);
    ctx->pc = 0x2C4CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4CA0u, 0x175CB0u, 0x175CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175CB8u;
label_175cb8:
    // 0x175cb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x175cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175cbc: 0x1443006c  bne         $v0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x175CBCu;
    {
        const bool branch_taken_0x175cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x175cbc) {
            ctx->pc = 0x175E70u;
            goto label_175e70;
        }
    }
    ctx->pc = 0x175CC4u;
    // 0x175cc4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175cc8: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175ccc: 0x8c470a58  lw          $a3, 0xA58($v0)
    ctx->pc = 0x175cccu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4F0A58u));
    // 0x175cd0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175cd4: 0x24840a60  addiu       $a0, $a0, 0xA60
    ctx->pc = 0x175cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2656));
    // 0x175cd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175cdc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x175cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x175ce0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175ce4: 0xac400a5c  sw          $zero, 0xA5C($v0)
    ctx->pc = 0x175ce4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A5Cu, _value); } while (0);
    // 0x175ce8: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x175ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x175cec: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175CECu;
    SET_GPR_U32(ctx, 31, 0x175CF4u);
    ctx->pc = 0x175CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175CECu;
    // 0x175cf0: 0xac620a58  sw          $v0, 0xA58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 2648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175CECu, 0x175CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175CF4u;
label_175cf4:
    // 0x175cf4: 0x8f839b4c  lw          $v1, -0x64B4($gp)
    ctx->pc = 0x175cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941516)));
    // 0x175cf8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x175cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x175cfc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x175cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x175d00: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x175d00u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x175d04: 0x1810  mfhi        $v1
    ctx->pc = 0x175d04u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x175d08: 0x10600045  beqz        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x175D08u;
    {
        const bool branch_taken_0x175d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x175d08) {
            ctx->pc = 0x175E20u;
            goto label_175e20;
        }
    }
    ctx->pc = 0x175D10u;
    // 0x175d10: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x175d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x175d14: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x175D14u;
    {
        const bool branch_taken_0x175d14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x175d14) {
            ctx->pc = 0x175E20u;
            goto label_175e20;
        }
    }
    ctx->pc = 0x175D1Cu;
    // 0x175d1c: 0xc0b12a8  jal         func_2C4AA0
    ctx->pc = 0x175D1Cu;
    SET_GPR_U32(ctx, 31, 0x175D24u);
    ctx->pc = 0x2C4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4AA0u, 0x175D1Cu, 0x175D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175D24u;
label_175d24:
    // 0x175d24: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175d28: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175d2c: 0x8c470a58  lw          $a3, 0xA58($v0)
    ctx->pc = 0x175d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4F0A58u));
    // 0x175d30: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175d34: 0x24840a60  addiu       $a0, $a0, 0xA60
    ctx->pc = 0x175d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2656));
    // 0x175d38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175d3c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x175d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x175d40: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175d44: 0xac400a5c  sw          $zero, 0xA5C($v0)
    ctx->pc = 0x175d44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A5Cu, _value); } while (0);
    // 0x175d48: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x175d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x175d4c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175D4Cu;
    SET_GPR_U32(ctx, 31, 0x175D54u);
    ctx->pc = 0x175D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175D4Cu;
    // 0x175d50: 0xac620a58  sw          $v0, 0xA58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 2648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175D4Cu, 0x175D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175D54u;
label_175d54:
    // 0x175d54: 0xc0b1234  jal         func_2C48D0
    ctx->pc = 0x175D54u;
    SET_GPR_U32(ctx, 31, 0x175D5Cu);
    ctx->pc = 0x2C48D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C48D0u, 0x175D54u, 0x175D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175D5Cu;
label_175d5c:
    // 0x175d5c: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x175D5Cu;
    {
        const bool branch_taken_0x175d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x175d5c) {
            ctx->pc = 0x175E70u;
            goto label_175e70;
        }
    }
    ctx->pc = 0x175D64u;
    // 0x175d64: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175d68: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175d68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175d6c: 0x8c470a58  lw          $a3, 0xA58($v0)
    ctx->pc = 0x175d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4F0A58u));
    // 0x175d70: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175d74: 0x24840a60  addiu       $a0, $a0, 0xA60
    ctx->pc = 0x175d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2656));
    // 0x175d78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175d7c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x175d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x175d80: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175d84: 0xac400a5c  sw          $zero, 0xA5C($v0)
    ctx->pc = 0x175d84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A5Cu, _value); } while (0);
    // 0x175d88: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x175d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x175d8c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175D8Cu;
    SET_GPR_U32(ctx, 31, 0x175D94u);
    ctx->pc = 0x175D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175D8Cu;
    // 0x175d90: 0xac620a58  sw          $v0, 0xA58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 2648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175D8Cu, 0x175D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175D94u;
label_175d94:
    // 0x175d94: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x175D94u;
    {
        const bool branch_taken_0x175d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175d94) {
            ctx->pc = 0x175E18u;
            goto label_175e18;
        }
    }
    ctx->pc = 0x175D9Cu;
label_175d9c:
    // 0x175d9c: 0xc0b1230  jal         func_2C48C0
    ctx->pc = 0x175D9Cu;
    SET_GPR_U32(ctx, 31, 0x175DA4u);
    ctx->pc = 0x2C48C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C48C0u, 0x175D9Cu, 0x175DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175DA4u;
label_175da4:
    // 0x175da4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x175da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175da8: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x175DA8u;
    {
        const bool branch_taken_0x175da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x175da8) {
            ctx->pc = 0x175DF0u;
            goto label_175df0;
        }
    }
    ctx->pc = 0x175DB0u;
    // 0x175db0: 0xc0b131c  jal         func_2C4C70
    ctx->pc = 0x175DB0u;
    SET_GPR_U32(ctx, 31, 0x175DB8u);
    ctx->pc = 0x2C4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C70u, 0x175DB0u, 0x175DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175DB8u;
label_175db8:
    // 0x175db8: 0xc0b04d0  jal         func_2C1340
    ctx->pc = 0x175DB8u;
    SET_GPR_U32(ctx, 31, 0x175DC0u);
    ctx->pc = 0x2C1340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1340u, 0x175DB8u, 0x175DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175DC0u;
label_175dc0:
    // 0x175dc0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x175dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x175dc4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175dc8: 0xac430a50  sw          $v1, 0xA50($v0)
    ctx->pc = 0x175dc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0A50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A50u, _value); } while (0);
    // 0x175dcc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175dccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175dd0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175dd4: 0x24840a58  addiu       $a0, $a0, 0xA58
    ctx->pc = 0x175dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2648));
    // 0x175dd8: 0xac400a54  sw          $zero, 0xA54($v0)
    ctx->pc = 0x175dd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A54u, _value); } while (0);
    // 0x175ddc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175de0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175DE0u;
    SET_GPR_U32(ctx, 31, 0x175DE8u);
    ctx->pc = 0x175DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175DE0u;
    // 0x175de4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175DE0u, 0x175DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175DE8u;
label_175de8:
    // 0x175de8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x175DE8u;
    {
        const bool branch_taken_0x175de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175de8) {
            ctx->pc = 0x175E18u;
            goto label_175e18;
        }
    }
    ctx->pc = 0x175DF0u;
label_175df0:
    // 0x175df0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x175df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x175df4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175df8: 0xac430a50  sw          $v1, 0xA50($v0)
    ctx->pc = 0x175df8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0A50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A50u, _value); } while (0);
    // 0x175dfc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175e00: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175e04: 0x24840a58  addiu       $a0, $a0, 0xA58
    ctx->pc = 0x175e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2648));
    // 0x175e08: 0xac400a54  sw          $zero, 0xA54($v0)
    ctx->pc = 0x175e08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A54u, _value); } while (0);
    // 0x175e0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175e10: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175E10u;
    SET_GPR_U32(ctx, 31, 0x175E18u);
    ctx->pc = 0x175E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175E10u;
    // 0x175e14: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175E10u, 0x175E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175E18u;
label_175e18:
    // 0x175e18: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x175E18u;
    {
        const bool branch_taken_0x175e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175E18u;
        // 0x175e1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175e18) {
            ctx->pc = 0x175E74u;
            goto label_175e74;
        }
    }
    ctx->pc = 0x175E20u;
label_175e20:
    // 0x175e20: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x175E20u;
    SET_GPR_U32(ctx, 31, 0x175E28u);
    ctx->pc = 0x175E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175E20u;
    // 0x175e24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x175E20u, 0x175E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175E28u;
label_175e28:
    // 0x175e28: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x175E28u;
    {
        const bool branch_taken_0x175e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x175e28) {
            ctx->pc = 0x175E70u;
            goto label_175e70;
        }
    }
    ctx->pc = 0x175E30u;
    // 0x175e30: 0xc235768  jal         func_8D5DA0
    ctx->pc = 0x175E30u;
    SET_GPR_U32(ctx, 31, 0x175E38u);
    ctx->pc = 0x8D5DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5DA0u, 0x175E30u, 0x175E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175E38u;
label_175e38:
    // 0x175e38: 0xc235764  jal         func_8D5D90
    ctx->pc = 0x175E38u;
    SET_GPR_U32(ctx, 31, 0x175E40u);
    ctx->pc = 0x8D5D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5D90u, 0x175E38u, 0x175E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175E40u;
label_175e40:
    // 0x175e40: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x175e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x175e44: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175e48: 0xac430a50  sw          $v1, 0xA50($v0)
    ctx->pc = 0x175e48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0A50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A50u, _value); } while (0);
    // 0x175e4c: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175e50: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175e54: 0x24840a58  addiu       $a0, $a0, 0xA58
    ctx->pc = 0x175e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2648));
    // 0x175e58: 0xac400a54  sw          $zero, 0xA54($v0)
    ctx->pc = 0x175e58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A54u, _value); } while (0);
    // 0x175e5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175e60: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175E60u;
    SET_GPR_U32(ctx, 31, 0x175E68u);
    ctx->pc = 0x175E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175E60u;
    // 0x175e64: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175E60u, 0x175E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175E68u;
label_175e68:
    // 0x175e68: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x175E68u;
    {
        const bool branch_taken_0x175e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175e68) {
            ctx->pc = 0x175E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175e18;
        }
    }
    ctx->pc = 0x175E70u;
label_175e70:
    // 0x175e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x175e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_175e74:
    // 0x175e74: 0x3e00008  jr          $ra
    ctx->pc = 0x175E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175E74u;
        // 0x175e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175E7Cu;
    // 0x175e7c: 0x0  nop
    ctx->pc = 0x175e7cu;
    // NOP
    ctx->pc = 0x175e80u;
}
